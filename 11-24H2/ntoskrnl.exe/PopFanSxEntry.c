/*
 * XREFs of PopFanSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopFanUpdateStatistics
 *     PopReleaseRwLock
 */

__int64 PopFanSxEntry()
{
  __int64 i; // rdi

  PopAcquireRwLockShared(&PopPolicyDeviceLock);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)(i + 400));
    PopFanUpdateStatistics(i);
    *(_BYTE *)(i + 200) = 1;
    PopReleaseRwLock((UNICODE_STRING *)(i + 400));
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
}
