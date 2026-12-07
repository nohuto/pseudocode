/*
 * XREFs of Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspLockThreadSecurityExclusive
 *     PspLockThreadSecurityShared
 *     PspLockUnlockTebAccessExclusive
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 *     PspUnlockThreadSecurityExclusive
 *     PspUnlockThreadSecurityShared
 *     PsSynchronizeWithThreadInsertion
 * Callees:
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledFallback
 */

__int64 Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ThreadLockGuardedRegion__private_featureState & 0x10) != 0 )
  {
    return Feature_ThreadLockGuardedRegion__private_featureState & 1;
  }
  else
  {
    return Feature_ThreadLockGuardedRegion__private_IsEnabledFallback(
             (unsigned int)Feature_ThreadLockGuardedRegion__private_featureState,
             3LL);
  }
}
