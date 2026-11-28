/*
 * XREFs of Feature_512912699__private_IsEnabledDeviceUsageNoInline @ 0x14004E5AC
 * Callers:
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 * Callees:
 *     Feature_512912699__private_IsEnabledFallback @ 0x14004E5E4 (Feature_512912699__private_IsEnabledFallback.c)
 */

__int64 Feature_512912699__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_512912699__private_featureState & 0x10) != 0 )
    return Feature_512912699__private_featureState & 1;
  else
    return Feature_512912699__private_IsEnabledFallback((unsigned int)Feature_512912699__private_featureState, 3LL);
}
