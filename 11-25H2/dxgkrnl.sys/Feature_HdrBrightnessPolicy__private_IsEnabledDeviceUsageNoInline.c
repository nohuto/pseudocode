/*
 * XREFs of Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 *     ?TriggerNotifyDwmOfSDRWhiteLevelChangesWnf@MonitorColorState@DxgMonitor@@QEAAXK@Z
 *     DpiPdoDispatchInternalIoctl
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     Feature_HdrBrightnessPolicy__private_IsEnabledFallback
 */

__int64 Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HdrBrightnessPolicy__private_featureState & 0x10) != 0 )
  {
    return Feature_HdrBrightnessPolicy__private_featureState & 1;
  }
  else
  {
    return Feature_HdrBrightnessPolicy__private_IsEnabledFallback(
             (unsigned int)Feature_HdrBrightnessPolicy__private_featureState,
             3);
  }
}
