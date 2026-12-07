/*
 * XREFs of Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_DDCCIBrightnessControls__private_IsEnabledFallback
 */

__int64 Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DDCCIBrightnessControls__private_featureState & 0x10) != 0 )
  {
    return Feature_DDCCIBrightnessControls__private_featureState & 1;
  }
  else
  {
    return Feature_DDCCIBrightnessControls__private_IsEnabledFallback(
             (unsigned int)Feature_DDCCIBrightnessControls__private_featureState,
             3);
  }
}
