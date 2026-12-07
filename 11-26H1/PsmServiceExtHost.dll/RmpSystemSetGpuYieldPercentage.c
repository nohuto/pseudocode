/*
 * XREFs of ?RmpSystemSetGpuYieldPercentage@@YAJKPEAU_D3DKMT_SCHEDULING_YIELDPERCENTAGE_FLAGS@@@Z
 * Callers:
 *     ?RmpGameModeTryApplyGraphicsPriority@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyGraphicsPriority@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RmpSystemSetGpuYieldPercentage(int a1, struct _D3DKMT_SCHEDULING_YIELDPERCENTAGE_FLAGS *a2)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v2 = *(_DWORD *)a2;
  v6 = a1;
  v4 = 16LL;
  v5 = v2;
  return D3DKMTSetYieldPercentage((__int64)&v4);
}
