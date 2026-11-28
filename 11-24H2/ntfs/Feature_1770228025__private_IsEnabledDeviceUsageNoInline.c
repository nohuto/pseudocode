/*
 * XREFs of Feature_1770228025__private_IsEnabledDeviceUsageNoInline @ 0x14003F6AC
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401D705C (NtfsPurgeKernelEA.c)
 * Callees:
 *     Feature_1770228025__private_IsEnabledFallback @ 0x14003F6E4 (Feature_1770228025__private_IsEnabledFallback.c)
 */

__int64 Feature_1770228025__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1770228025__private_featureState & 0x10) != 0 )
    return Feature_1770228025__private_featureState & 1;
  else
    return Feature_1770228025__private_IsEnabledFallback((unsigned int)Feature_1770228025__private_featureState, 3LL);
}
