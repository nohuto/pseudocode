/*
 * XREFs of Feature_1907589433__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TopologyProcessOutputTerminalUnit
 * Callees:
 *     Feature_1907589433__private_IsEnabledFallback
 */

__int64 Feature_1907589433__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1907589433__private_featureState & 0x10) != 0 )
  {
    return Feature_1907589433__private_featureState & 1;
  }
  else
  {
    return Feature_1907589433__private_IsEnabledFallback(Feature_1907589433__private_featureState, 3);
  }
}
