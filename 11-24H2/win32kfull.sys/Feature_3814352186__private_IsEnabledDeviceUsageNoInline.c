/*
 * XREFs of Feature_3814352186__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxDiscardPointerWindowFrameMessages@@YAHPEAUtagTHREADINFO@@_K@Z
 * Callees:
 *     Feature_3814352186__private_IsEnabledFallback
 */

__int64 Feature_3814352186__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3814352186__private_featureState & 0x10) != 0 )
  {
    return Feature_3814352186__private_featureState & 1;
  }
  else
  {
    return Feature_3814352186__private_IsEnabledFallback((unsigned int)Feature_3814352186__private_featureState, 3);
  }
}
