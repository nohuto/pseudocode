/*
 * XREFs of Feature_1079744827__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsFsQuotaQueryInfo
 *     NtfsInitializeQuotaIndex
 *     NtfsQueryFsControlInfo
 *     NtfsQueryViewIndex
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     Feature_1079744827__private_IsEnabledFallback
 */

__int64 Feature_1079744827__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1079744827__private_featureState & 0x10) != 0 )
  {
    return Feature_1079744827__private_featureState & 1;
  }
  else
  {
    return Feature_1079744827__private_IsEnabledFallback((unsigned int)Feature_1079744827__private_featureState, 3);
  }
}
