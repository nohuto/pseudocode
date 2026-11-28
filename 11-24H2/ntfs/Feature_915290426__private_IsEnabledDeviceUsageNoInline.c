/*
 * XREFs of Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x1400439CC
 * Callers:
 *     NtfsCleanAttributeList @ 0x1400BDFA8 (NtfsCleanAttributeList.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14025A278 (UpdateAttributeListEntry.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A9A74 (NtfsDeleteFromAttributeList.c)
 * Callees:
 *     Feature_915290426__private_IsEnabledFallback @ 0x140043A04 (Feature_915290426__private_IsEnabledFallback.c)
 */

__int64 Feature_915290426__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_915290426__private_featureState & 0x10) != 0 )
    return Feature_915290426__private_featureState & 1;
  else
    return Feature_915290426__private_IsEnabledFallback((unsigned int)Feature_915290426__private_featureState, 3LL);
}
