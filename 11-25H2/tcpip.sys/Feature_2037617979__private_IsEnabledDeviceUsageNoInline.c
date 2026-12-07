/*
 * XREFs of Feature_2037617979__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAlepDeletePeerTarget
 * Callees:
 *     Feature_2037617979__private_IsEnabledFallback
 */

__int64 Feature_2037617979__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2037617979__private_featureState & 0x10) != 0 )
  {
    return Feature_2037617979__private_featureState & 1;
  }
  else
  {
    return Feature_2037617979__private_IsEnabledFallback((unsigned int)Feature_2037617979__private_featureState, 3);
  }
}
