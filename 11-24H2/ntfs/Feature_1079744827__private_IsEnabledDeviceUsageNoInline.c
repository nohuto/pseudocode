/*
 * XREFs of Feature_1079744827__private_IsEnabledDeviceUsageNoInline @ 0x14003F380
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1400E9EF4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1401955B8 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     Feature_1079744827__private_IsEnabledFallback @ 0x14003F4B4 (Feature_1079744827__private_IsEnabledFallback.c)
 */

__int64 Feature_1079744827__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1079744827__private_featureState & 0x10) != 0 )
    return Feature_1079744827__private_featureState & 1;
  else
    return Feature_1079744827__private_IsEnabledFallback((unsigned int)Feature_1079744827__private_featureState, 3LL);
}
