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
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C758);
  *a1 = xmmword_140F0C768;
  a1[1] = xmmword_140F0C778;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0C758);
}
