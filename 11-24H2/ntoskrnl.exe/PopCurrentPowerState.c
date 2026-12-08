/*
 * XREFs of PopCurrentPowerState
 * Callers:
 *     NtPowerInformation
 *     PopCalculateCsSummary
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceGracefulShutdown
 *     PopEsUpdateState
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateAcDcState
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PopCurrentPowerState(_OWORD *a1)
{
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
  *a1 = xmmword_140F0C748;
  a1[1] = xmmword_140F0C758;
  return PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0C738);
}
