/*
 * XREFs of PopAcquireTransitionLockAfterSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopReleaseRwLock
 */

__int64 PopAcquireTransitionLockAfterSleep()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 1;
  if ( qword_140F0CAB8 )
  {
    PopWaitingForTransitionLock = (int)PopPushPowerStateTransitionRecordWithCallback(
                                         (__int64)KeGetCurrentThread()->ApcState.Process,
                                         qword_140F0CAB8,
                                         0LL,
                                         0,
                                         0LL) >= 0;
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopUnlockAfterSleepLock);
  PopAcquireTransitionLock(1);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 0;
  return PopReleaseRwLock((UNICODE_STRING *)&PopUnlockAfterSleepLock);
}
