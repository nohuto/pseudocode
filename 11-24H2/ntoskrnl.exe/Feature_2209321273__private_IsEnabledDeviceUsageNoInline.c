/*
 * XREFs of Feature_2209321273__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_2209321273__private_IsEnabledFallback
 */

__int64 Feature_2209321273__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2209321273__private_featureState & 0x10) != 0 )
  {
    return Feature_2209321273__private_featureState & 1;
  }
  else
  {
    return Feature_2209321273__private_IsEnabledFallback((unsigned int)Feature_2209321273__private_featureState, 3);
  }
}
