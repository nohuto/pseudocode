/*
 * XREFs of Feature_2528268602__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bBrushPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 *     EngCopyBits
 * Callees:
 *     Feature_2528268602__private_IsEnabledFallback
 */

__int64 Feature_2528268602__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2528268602__private_featureState & 0x10) != 0 )
  {
    return Feature_2528268602__private_featureState & 1;
  }
  else
  {
    return Feature_2528268602__private_IsEnabledFallback((unsigned int)Feature_2528268602__private_featureState, 3);
  }
}
