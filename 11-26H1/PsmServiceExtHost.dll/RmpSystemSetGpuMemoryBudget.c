/*
 * XREFs of ?RmpSystemSetGpuMemoryBudget@@YAJKK@Z
 * Callers:
 *     ?RmpGameModeTryApplyGraphicsPriority@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyGraphicsPriority@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RmpSystemSetGpuMemoryBudget(int a1, int a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v4 = a1;
  v3 = 16LL;
  v5 = a2;
  return D3DKMTSetMemoryBudgetTarget((__int64)&v3);
}
