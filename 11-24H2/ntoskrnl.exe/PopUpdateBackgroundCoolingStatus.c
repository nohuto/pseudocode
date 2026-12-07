/*
 * XREFs of PopUpdateBackgroundCoolingStatus
 * Callers:
 *     PoInitSystem
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopUpdateBackgroundCoolingStatus(char a1)
{
  BOOL v2; // [rsp+40h] [rbp-28h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h] BYREF

  v3 = WNF_EXEC_THERMAL_LIMITER_TERMINATE_BACKGROUND_TASKS;
  v2 = a1 != 0;
  return ZwUpdateWnfStateData((PCWNF_STATE_NAME)&v3, &v2, 4u, 0LL, 0LL, 0, 0);
}
