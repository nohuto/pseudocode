/*
 * XREFs of PopFanSxExit
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 PopFanSxExit()
{
  __int64 i; // rbx

  PopAcquireRwLockShared(&PopPolicyDeviceLock);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)(i + 400));
    if ( *(_BYTE *)(i + 88) )
    {
      *(_QWORD *)(i + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(i + 200) = 0;
    }
    PopReleaseRwLock((UNICODE_STRING *)(i + 400));
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
}
