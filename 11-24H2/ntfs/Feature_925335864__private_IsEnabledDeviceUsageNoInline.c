/*
 * XREFs of Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188
 * Callers:
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsCheckAttributeRecord @ 0x1401576B0 (NtfsCheckAttributeRecord.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192F3C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     Feature_925335864__private_IsEnabledFallback @ 0x1400456B8 (Feature_925335864__private_IsEnabledFallback.c)
 */

__int64 Feature_925335864__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_925335864__private_featureState & 0x10) != 0 )
    return Feature_925335864__private_featureState & 1;
  else
    return Feature_925335864__private_IsEnabledFallback((unsigned int)Feature_925335864__private_featureState, 3LL);
}
