/*
 * XREFs of McTemplateU0j_EtwEventWriteTransfer
 * Callers:
 *     ?_ClearExpiredAnimationClocks@CAnimationClockCoordinator@@AEAAJXZ
 *     ?_OnTimerCallback@CAnimationClock@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0j_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0;
  v5 = a3;
  v6 = 16;
  return McGenEventWrite_EtwEventWriteTransfer(&Microsoft_Windows_Dwm_Udwm_Provider_Context, a2, a3, 2u, &v4);
}
