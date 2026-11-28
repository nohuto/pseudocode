/*
 * XREFs of Feature_1320664378__private_IsEnabledDeviceUsageNoInline @ 0x14004E3B4
 * Callers:
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 * Callees:
 *     Feature_1320664378__private_IsEnabledFallback @ 0x14004E3EC (Feature_1320664378__private_IsEnabledFallback.c)
 */

__int64 Feature_1320664378__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1320664378__private_featureState & 0x10) != 0 )
    return Feature_1320664378__private_featureState & 1;
  else
    return Feature_1320664378__private_IsEnabledFallback((unsigned int)Feature_1320664378__private_featureState, 3LL);
}
