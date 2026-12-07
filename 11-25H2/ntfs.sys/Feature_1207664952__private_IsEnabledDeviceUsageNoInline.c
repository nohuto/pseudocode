/*
 * XREFs of Feature_1207664952__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsLookupObjectId
 * Callees:
 *     Feature_1207664952__private_IsEnabledFallback
 */

__int64 Feature_1207664952__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1207664952__private_featureState & 0x10) != 0 )
  {
    return Feature_1207664952__private_featureState & 1;
  }
  else
  {
    return Feature_1207664952__private_IsEnabledFallback((unsigned int)Feature_1207664952__private_featureState, 3);
  }
}
