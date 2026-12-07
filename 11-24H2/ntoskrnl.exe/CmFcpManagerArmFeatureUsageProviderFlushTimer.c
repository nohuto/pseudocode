/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushTimer
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     CmFcpManagerArmFeatureUsageProviderFlushTimerDpc
 * Callees:
 *     __security_check_cookie
 *     ExSetTimer
 */

BOOLEAN __fastcall CmFcpManagerArmFeatureUsageProviderFlushTimer(__int64 a1)
{
  _EX_TIMER *v1; // rcx
  BOOLEAN result; // al
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_EX_TIMER **)(a1 + 1680);
  if ( v1 )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.NoWakeTolerance = -1LL;
    return ExSetTimer(v1, -3000000000LL, 0LL, &Parameters);
  }
  return result;
}
