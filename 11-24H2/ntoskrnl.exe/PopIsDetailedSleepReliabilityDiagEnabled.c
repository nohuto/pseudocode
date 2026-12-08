/*
 * XREFs of PopIsDetailedSleepReliabilityDiagEnabled
 * Callers:
 *     PopEnableSystemSleepCheckpoint
 *     PopTransitionSystemPowerStateEx
 *     PopUpdatePowerActionWatchdogTimeouts
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

char PopIsDetailedSleepReliabilityDiagEnabled()
{
  char v0; // bl

  PopAcquireRwLockShared(&PopSleepReliabilityDiagLock);
  v0 = PopSleepReliabilityDetailedDiagEnabled;
  PopReleaseRwLock((UNICODE_STRING *)&PopSleepReliabilityDiagLock);
  return v0;
}
