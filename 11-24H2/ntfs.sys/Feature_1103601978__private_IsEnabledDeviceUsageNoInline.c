/*
 * XREFs of Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddToAttributeList
 *     NtfsCleanAttributeList
 *     NtfsDeleteFromAttributeList
 *     NtfsLookupInFileRecord
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsSetBitmapBits
 * Callees:
 *     Feature_1103601978__private_IsEnabledFallback
 */

__int64 Feature_1103601978__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1103601978__private_featureState & 0x10) != 0 )
  {
    return Feature_1103601978__private_featureState & 1;
  }
  else
  {
    return Feature_1103601978__private_IsEnabledFallback((unsigned int)Feature_1103601978__private_featureState, 3);
  }
}
