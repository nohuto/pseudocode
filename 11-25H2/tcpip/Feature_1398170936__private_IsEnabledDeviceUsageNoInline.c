/*
 * XREFs of Feature_1398170936__private_IsEnabledDeviceUsageNoInline @ 0x14016154C
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 * Callees:
 *     Feature_1398170936__private_IsEnabledFallback @ 0x140161584 (Feature_1398170936__private_IsEnabledFallback.c)
 */

__int64 Feature_1398170936__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1398170936__private_featureState & 0x10) != 0 )
    return Feature_1398170936__private_featureState & 1;
  else
    return Feature_1398170936__private_IsEnabledFallback((unsigned int)Feature_1398170936__private_featureState, 3LL);
}
