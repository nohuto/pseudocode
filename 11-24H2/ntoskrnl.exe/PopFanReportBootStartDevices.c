/*
 * XREFs of PopFanReportBootStartDevices
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 *     PopSqmFanEnumeration
 */

__int64 PopFanReportBootStartDevices()
{
  __int64 *i; // rbx

  PopAcquireRwLockShared(&PopPolicyDeviceLock);
  for ( i = (__int64 *)PopFans; i != &PopFans; i = (__int64 *)*i )
  {
    PopSqmFanEnumeration();
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
}
