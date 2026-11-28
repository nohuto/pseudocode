/*
 * XREFs of Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline @ 0x140039954
 * Callers:
 *     NtfsInitializeVcb @ 0x1401873BC (NtfsInitializeVcb.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback @ 0x14003F444 (Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_VCB_ERESOURCE_Mitigation__private_featureState & 0x10) != 0 )
    return Feature_NTFS_VCB_ERESOURCE_Mitigation__private_featureState & 1;
  else
    return Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_VCB_ERESOURCE_Mitigation__private_featureState,
             3LL);
}
