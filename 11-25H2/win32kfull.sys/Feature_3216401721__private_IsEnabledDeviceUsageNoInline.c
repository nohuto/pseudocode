/*
 * XREFs of Feature_3216401721__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callees:
 *     Feature_3216401721__private_IsEnabledFallback
 */

__int64 Feature_3216401721__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3216401721__private_featureState & 0x10) != 0 )
  {
    return Feature_3216401721__private_featureState & 1;
  }
  else
  {
    return Feature_3216401721__private_IsEnabledFallback((unsigned int)Feature_3216401721__private_featureState, 3);
  }
}
