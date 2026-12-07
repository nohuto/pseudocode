/*
 * XREFs of Feature_3699887419__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     UserSetWindowedSwapChain
 * Callees:
 *     Feature_3699887419__private_IsEnabledFallback
 */

__int64 Feature_3699887419__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3699887419__private_featureState & 0x10) != 0 )
  {
    return Feature_3699887419__private_featureState & 1;
  }
  else
  {
    return Feature_3699887419__private_IsEnabledFallback((unsigned int)Feature_3699887419__private_featureState, 3);
  }
}
