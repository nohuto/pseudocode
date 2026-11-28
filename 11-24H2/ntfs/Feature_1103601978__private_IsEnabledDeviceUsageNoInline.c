/*
 * XREFs of Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8
 * Callers:
 *     NtfsCleanAttributeList @ 0x1400BDFA8 (NtfsCleanAttributeList.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A9A74 (NtfsDeleteFromAttributeList.c)
 * Callees:
 *     Feature_1103601978__private_IsEnabledFallback @ 0x140043978 (Feature_1103601978__private_IsEnabledFallback.c)
 */

__int64 Feature_1103601978__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1103601978__private_featureState & 0x10) != 0 )
    return Feature_1103601978__private_featureState & 1;
  else
    return Feature_1103601978__private_IsEnabledFallback((unsigned int)Feature_1103601978__private_featureState, 3LL);
}
