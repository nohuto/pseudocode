/*
 * XREFs of Feature_1741132088__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_1741132088__private_IsEnabledFallback
 */

__int64 Feature_1741132088__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1741132088__private_featureState & 0x10) != 0 )
  {
    return Feature_1741132088__private_featureState & 1;
  }
  else
  {
    return Feature_1741132088__private_IsEnabledFallback((unsigned int)Feature_1741132088__private_featureState, 3);
  }
}
