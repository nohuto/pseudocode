/*
 * XREFs of Feature_2037617979__private_IsEnabledDeviceUsageNoInline @ 0x1401615A0
 * Callers:
 *     WfpAlepDeletePeerTarget @ 0x140161C3C (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     Feature_2037617979__private_IsEnabledFallback @ 0x1401615D8 (Feature_2037617979__private_IsEnabledFallback.c)
 */

__int64 Feature_2037617979__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2037617979__private_featureState & 0x10) != 0 )
    return Feature_2037617979__private_featureState & 1;
  else
    return Feature_2037617979__private_IsEnabledFallback((unsigned int)Feature_2037617979__private_featureState, 3LL);
}
