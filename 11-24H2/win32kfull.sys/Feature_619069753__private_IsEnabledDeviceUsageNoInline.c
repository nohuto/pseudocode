/*
 * XREFs of Feature_619069753__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     Feature_619069753__private_IsEnabledFallback
 */

__int64 Feature_619069753__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_619069753__private_featureState & 0x10) != 0 )
  {
    return Feature_619069753__private_featureState & 1;
  }
  else
  {
    return Feature_619069753__private_IsEnabledFallback((unsigned int)Feature_619069753__private_featureState, 3);
  }
}
