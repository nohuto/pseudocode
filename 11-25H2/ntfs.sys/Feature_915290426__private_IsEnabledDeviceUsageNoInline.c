/*
 * XREFs of Feature_915290426__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddToAttributeList
 *     NtfsCleanAttributeList
 *     NtfsDeleteFromAttributeList
 *     NtfsLookupInFileRecord
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsSetBitmapBits
 *     UpdateAttributeListEntry
 * Callees:
 *     Feature_915290426__private_IsEnabledFallback
 */

__int64 Feature_915290426__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_915290426__private_featureState & 0x10) != 0 )
  {
    return Feature_915290426__private_featureState & 1;
  }
  else
  {
    return Feature_915290426__private_IsEnabledFallback((unsigned int)Feature_915290426__private_featureState, 3);
  }
}
