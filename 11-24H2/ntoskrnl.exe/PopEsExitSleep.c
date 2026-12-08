/*
 * XREFs of PopEsExitSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsStartTelemetry
 *     PopReleaseRwLock
 */

__int64 PopEsExitSleep()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsStartTelemetry();
  return PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
}
