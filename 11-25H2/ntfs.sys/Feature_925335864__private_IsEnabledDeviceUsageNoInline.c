/*
 * XREFs of Feature_925335864__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCheckAttributeRecord
 *     NtfsDeleteReparsePoint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsSetReparsePointInternal
 *     NtfsUpdateRepairConfigurationFlags
 * Callees:
 *     Feature_925335864__private_IsEnabledFallback
 */

__int64 Feature_925335864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_925335864__private_featureState & 0x10) != 0 )
  {
    return Feature_925335864__private_featureState & 1;
  }
  else
  {
    return Feature_925335864__private_IsEnabledFallback((unsigned int)Feature_925335864__private_featureState, 3);
  }
}
