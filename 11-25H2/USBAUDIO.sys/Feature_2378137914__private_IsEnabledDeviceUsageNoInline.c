/*
 * XREFs of Feature_2378137914__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TopologyProcessOutputTerminalUnit
 * Callees:
 *     Feature_2378137914__private_IsEnabledFallback
 */

__int64 Feature_2378137914__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2378137914__private_featureState & 0x10) != 0 )
  {
    return Feature_2378137914__private_featureState & 1;
  }
  else
  {
    return Feature_2378137914__private_IsEnabledFallback(Feature_2378137914__private_featureState, 3);
  }
}
