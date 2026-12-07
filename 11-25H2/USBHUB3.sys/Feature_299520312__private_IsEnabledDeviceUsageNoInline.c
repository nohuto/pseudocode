/*
 * XREFs of Feature_299520312__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBFDO_IoctlCyclePort
 * Callees:
 *     Feature_299520312__private_IsEnabledFallback
 */

__int64 Feature_299520312__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_299520312__private_featureState & 0x10) != 0 )
  {
    return Feature_299520312__private_featureState & 1;
  }
  else
  {
    return Feature_299520312__private_IsEnabledFallback(Feature_299520312__private_featureState, 3);
  }
}
