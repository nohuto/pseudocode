/*
 * XREFs of Feature_1398170936__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 * Callees:
 *     Feature_1398170936__private_IsEnabledFallback
 */

__int64 Feature_1398170936__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1398170936__private_featureState & 0x10) != 0 )
  {
    return Feature_1398170936__private_featureState & 1;
  }
  else
  {
    return Feature_1398170936__private_IsEnabledFallback((unsigned int)Feature_1398170936__private_featureState, 3);
  }
}
