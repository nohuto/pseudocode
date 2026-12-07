/*
 * XREFs of Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsSynchronizeBootSectors
 * Callees:
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback
 */

__int64 Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState & 0x10) != 0 )
  {
    return Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState & 1;
  }
  else
  {
    return Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_featureState,
             3);
  }
}
