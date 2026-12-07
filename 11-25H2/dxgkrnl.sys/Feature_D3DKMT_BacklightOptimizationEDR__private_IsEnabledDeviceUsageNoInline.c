/*
 * XREFs of Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 * Callees:
 *     Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledFallback
 */

__int64 Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_D3DKMT_BacklightOptimizationEDR__private_featureState & 0x10) != 0 )
  {
    return Feature_D3DKMT_BacklightOptimizationEDR__private_featureState & 1;
  }
  else
  {
    return Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledFallback(
             (unsigned int)Feature_D3DKMT_BacklightOptimizationEDR__private_featureState,
             3);
  }
}
