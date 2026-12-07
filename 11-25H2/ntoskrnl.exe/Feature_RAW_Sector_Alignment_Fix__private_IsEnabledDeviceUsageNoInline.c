/*
 * XREFs of Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RawQueryFileSystemInformation
 * Callees:
 *     Feature_RAW_Sector_Alignment_Fix__private_IsEnabledFallback
 */

__int64 Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RAW_Sector_Alignment_Fix__private_featureState & 0x10) != 0 )
  {
    return Feature_RAW_Sector_Alignment_Fix__private_featureState & 1;
  }
  else
  {
    return Feature_RAW_Sector_Alignment_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_RAW_Sector_Alignment_Fix__private_featureState,
             3);
  }
}
