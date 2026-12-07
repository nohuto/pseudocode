/*
 * XREFs of Feature_512912699__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsDeleteUnusedIds
 * Callees:
 *     Feature_512912699__private_IsEnabledFallback
 */

__int64 Feature_512912699__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_512912699__private_featureState & 0x10) != 0 )
  {
    return Feature_512912699__private_featureState & 1;
  }
  else
  {
    return Feature_512912699__private_IsEnabledFallback((unsigned int)Feature_512912699__private_featureState, 3);
  }
}
