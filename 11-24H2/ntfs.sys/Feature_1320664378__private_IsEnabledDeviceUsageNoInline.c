/*
 * XREFs of Feature_1320664378__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsGetOwnerId
 * Callees:
 *     Feature_1320664378__private_IsEnabledFallback
 */

__int64 Feature_1320664378__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1320664378__private_featureState & 0x10) != 0 )
  {
    return Feature_1320664378__private_featureState & 1;
  }
  else
  {
    return Feature_1320664378__private_IsEnabledFallback((unsigned int)Feature_1320664378__private_featureState, 3);
  }
}
