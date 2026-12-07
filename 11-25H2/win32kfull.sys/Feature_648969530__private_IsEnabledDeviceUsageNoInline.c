/*
 * XREFs of Feature_648969530__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callees:
 *     Feature_648969530__private_IsEnabledFallback
 */

__int64 Feature_648969530__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_648969530__private_featureState & 0x10) != 0 )
  {
    return Feature_648969530__private_featureState & 1;
  }
  else
  {
    return Feature_648969530__private_IsEnabledFallback((unsigned int)Feature_648969530__private_featureState, 3);
  }
}
