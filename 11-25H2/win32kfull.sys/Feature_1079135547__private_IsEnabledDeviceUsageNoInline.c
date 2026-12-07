/*
 * XREFs of Feature_1079135547__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 * Callees:
 *     Feature_1079135547__private_IsEnabledFallback
 */

__int64 Feature_1079135547__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1079135547__private_featureState & 0x10) != 0 )
  {
    return Feature_1079135547__private_featureState & 1;
  }
  else
  {
    return Feature_1079135547__private_IsEnabledFallback((unsigned int)Feature_1079135547__private_featureState, 3);
  }
}
