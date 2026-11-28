/*
 * XREFs of Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline @ 0x140046C78
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 * Callees:
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback @ 0x140046CB0 (Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState & 0x10) != 0 )
    return Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState & 1;
  else
    return Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState,
             3LL);
}
