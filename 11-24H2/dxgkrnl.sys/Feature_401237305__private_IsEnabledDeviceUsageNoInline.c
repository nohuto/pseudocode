/*
 * XREFs of Feature_401237305__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     Feature_401237305__private_IsEnabledFallback
 */

__int64 Feature_401237305__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_401237305__private_featureState & 0x10) != 0 )
  {
    return Feature_401237305__private_featureState & 1;
  }
  else
  {
    return Feature_401237305__private_IsEnabledFallback((unsigned int)Feature_401237305__private_featureState, 3);
  }
}
