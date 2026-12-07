/*
 * XREFs of Feature_3265679674__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@PEAVSURFACE@@@Z
 *     NtGdiEngBitBlt
 *     NtGdiEngPaint
 * Callees:
 *     Feature_3265679674__private_IsEnabledFallback
 */

__int64 Feature_3265679674__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3265679674__private_featureState & 0x10) != 0 )
  {
    return Feature_3265679674__private_featureState & 1;
  }
  else
  {
    return Feature_3265679674__private_IsEnabledFallback((unsigned int)Feature_3265679674__private_featureState, 3);
  }
}
