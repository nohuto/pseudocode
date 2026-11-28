/*
 * XREFs of Feature_1207664952__private_IsEnabledDeviceUsageNoInline @ 0x14003F3B8
 * Callers:
 *     NtfsLookupObjectId @ 0x140273E50 (NtfsLookupObjectId.c)
 * Callees:
 *     Feature_1207664952__private_IsEnabledFallback @ 0x14003F4D0 (Feature_1207664952__private_IsEnabledFallback.c)
 */

__int64 Feature_1207664952__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1207664952__private_featureState & 0x10) != 0 )
    return Feature_1207664952__private_featureState & 1;
  else
    return Feature_1207664952__private_IsEnabledFallback((unsigned int)Feature_1207664952__private_featureState, 3LL);
}
