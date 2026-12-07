/*
 * XREFs of Feature_ColorProfileEscapeBufferFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 * Callees:
 *     Feature_ColorProfileEscapeBufferFix__private_IsEnabledFallback
 */

__int64 Feature_ColorProfileEscapeBufferFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ColorProfileEscapeBufferFix__private_featureState & 0x10) != 0 )
  {
    return Feature_ColorProfileEscapeBufferFix__private_featureState & 1;
  }
  else
  {
    return Feature_ColorProfileEscapeBufferFix__private_IsEnabledFallback(
             (unsigned int)Feature_ColorProfileEscapeBufferFix__private_featureState,
             3);
  }
}
