/*
 * XREFs of PpmClearExitLatencySamplingPercentage
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG __fastcall PpmClearExitLatencySamplingPercentage(__int64 a1, __int64 a2, int a3)
{
  PpmAcquireLock(&PopFxSystemLatencyLock, a2, a3);
  if ( PpmExitLatencySamplingPercentageSet )
  {
    PpmExitLatencySamplingPercentageSet = 0;
    PpmExitLatencySamplingPercentage = 0;
  }
  return PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
}
