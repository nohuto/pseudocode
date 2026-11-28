/*
 * XREFs of Feature_14921018__private_IsEnabledDeviceUsageNoInline @ 0x140186B80
 * Callers:
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 * Callees:
 *     Feature_14921018__private_IsEnabledFallback @ 0x140186BB8 (Feature_14921018__private_IsEnabledFallback.c)
 */

__int64 Feature_14921018__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_14921018__private_featureState & 0x10) != 0 )
    return Feature_14921018__private_featureState & 1;
  else
    return Feature_14921018__private_IsEnabledFallback((unsigned int)Feature_14921018__private_featureState, 3LL);
}
