/*
 * XREFs of Feature_277588282__private_IsEnabledDeviceUsageNoInline @ 0x140179110
 * Callers:
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 * Callees:
 *     Feature_277588282__private_IsEnabledFallback @ 0x140179148 (Feature_277588282__private_IsEnabledFallback.c)
 */

__int64 Feature_277588282__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_277588282__private_featureState & 0x10) != 0 )
    return Feature_277588282__private_featureState & 1;
  else
    return Feature_277588282__private_IsEnabledFallback((unsigned int)Feature_277588282__private_featureState, 3LL);
}
