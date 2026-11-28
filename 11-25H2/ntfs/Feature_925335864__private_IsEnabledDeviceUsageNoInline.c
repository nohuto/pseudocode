/*
 * XREFs of Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188
 * Callers:
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsCheckAttributeRecord @ 0x1401575D0 (NtfsCheckAttributeRecord.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192E5C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019534C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     Feature_925335864__private_IsEnabledFallback @ 0x140045668 (Feature_925335864__private_IsEnabledFallback.c)
 */

__int64 Feature_925335864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_925335864__private_featureState & 0x10) != 0 )
    return Feature_925335864__private_featureState & 1;
  else
    return Feature_925335864__private_IsEnabledFallback((unsigned int)Feature_925335864__private_featureState, 3LL);
}
