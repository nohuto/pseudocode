/*
 * XREFs of PopThermalCsExit
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 */

char PopThermalCsExit()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
  PopThermalStandbyEndTracking(1LL, v0, v1);
  LOBYTE(word_140F0BEB0) = 1;
  if ( dword_140F0BEB4 )
  {
    PopThermalStandbyNotify(1);
    word_140F0BEB0 = 256;
  }
  else if ( HIBYTE(word_140F0BEB0) )
  {
    PopThermalStandbyNotify(0);
    HIBYTE(word_140F0BEB0) = 0;
  }
  PopReleaseRwLock(&PopSystemThermalInfo);
  return PopQueueWorkItem((__int64)&stru_140F0BF68, DelayedWorkQueue);
}
