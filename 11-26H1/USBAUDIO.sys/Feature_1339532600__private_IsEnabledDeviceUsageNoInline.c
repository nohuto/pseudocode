/*
 * XREFs of Feature_1339532600__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TopologyPUPrologic
 *     TopologyPUUpDownMix
 * Callees:
 *     Feature_1339532600__private_IsEnabledFallback
 */

__int64 Feature_1339532600__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1339532600__private_featureState & 0x10) != 0 )
  {
    return Feature_1339532600__private_featureState & 1;
  }
  else
  {
    return Feature_1339532600__private_IsEnabledFallback(Feature_1339532600__private_featureState, 3);
  }
}
