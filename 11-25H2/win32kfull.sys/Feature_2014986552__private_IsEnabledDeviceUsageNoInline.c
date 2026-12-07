/*
 * XREFs of Feature_2014986552__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 * Callees:
 *     Feature_2014986552__private_IsEnabledFallback
 */

__int64 Feature_2014986552__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2014986552__private_featureState & 0x10) != 0 )
  {
    return Feature_2014986552__private_featureState & 1;
  }
  else
  {
    return Feature_2014986552__private_IsEnabledFallback((unsigned int)Feature_2014986552__private_featureState, 3);
  }
}
