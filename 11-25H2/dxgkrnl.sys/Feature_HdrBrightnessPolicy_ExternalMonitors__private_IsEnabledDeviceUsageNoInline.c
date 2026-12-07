/*
 * XREFs of Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledFallback
 */

__int64 Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HdrBrightnessPolicy_ExternalMonitors__private_featureState & 0x10) != 0 )
  {
    return Feature_HdrBrightnessPolicy_ExternalMonitors__private_featureState & 1;
  }
  else
  {
    return Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledFallback(
             (unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_featureState,
             3);
  }
}
