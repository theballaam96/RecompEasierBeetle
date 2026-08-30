#include "modding.h"
#include "ultra64.h"
#include "enums.h"
#include "common_structs.h"

typedef struct {
    Actor* unk0;
    s32 unk4;
} GlobalASMStruct53;

extern GlobalASMStruct53 D_global_asm_807FB930[];
extern u16 D_global_asm_807FBB34;
extern Maps current_map;
void func_global_asm_8072B324(Actor *arg0, s32 arg1);

void slowDownBeetle(void) {
    s32 i;
    for (i = 0; i < D_global_asm_807FBB34; i++) {
        Actor *ac = D_global_asm_807FB930[i].unk0;
        if (ac->unk58 == ACTOR_BEETLE) {
            if ((ac->control_state == 1) || (ac->control_state == 2)) {
                func_global_asm_8072B324(ac, current_map == MAP_CAVES_BEETLE_RACE ? 215 : 135); // Roughly 80% of US final. Should be easier than PAL
            }
        }
    }
}

RECOMP_CALLBACK("*", dk64recomp_every_frame) void beetle_slowdown_main(void) {
	slowDownBeetle();
}