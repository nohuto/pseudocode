/*
 * XREFs of Feature_3273633081__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PortPassThroughExValidateNormalizedRequest
 * Callees:
 *     Feature_3273633081__private_IsEnabledFallback
 */

__int64 Feature_3273633081__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3273633081__private_featureState & 0x10) != 0 )
  {
    return Feature_3273633081__private_featureState & 1;
  }
  else
  {
    return Feature_3273633081__private_IsEnabledFallback((unsigned int)Feature_3273633081__private_featureState, 3);
  }
}
