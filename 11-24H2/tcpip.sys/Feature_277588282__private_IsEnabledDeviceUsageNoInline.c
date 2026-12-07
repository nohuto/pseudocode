/*
 * XREFs of Feature_277588282__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppCreateForwardPath
 * Callees:
 *     Feature_277588282__private_IsEnabledFallback
 */

__int64 Feature_277588282__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_277588282__private_featureState & 0x10) != 0 )
  {
    return Feature_277588282__private_featureState & 1;
  }
  else
  {
    return Feature_277588282__private_IsEnabledFallback((unsigned int)Feature_277588282__private_featureState, 3);
  }
}
