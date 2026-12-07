/*
 * XREFs of Feature_2022069562__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 *     EngTextOut
 * Callees:
 *     Feature_2022069562__private_IsEnabledFallback
 */

__int64 Feature_2022069562__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2022069562__private_featureState & 0x10) != 0 )
  {
    return Feature_2022069562__private_featureState & 1;
  }
  else
  {
    return Feature_2022069562__private_IsEnabledFallback((unsigned int)Feature_2022069562__private_featureState, 3);
  }
}
