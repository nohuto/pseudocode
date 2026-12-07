/*
 * XREFs of Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiCleanUpGlobalState
 *     DpiInitializeGlobalState
 * Callees:
 *     Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledFallback
 */

__int64 Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_featureState & 0x10) != 0 )
  {
    return Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_featureState & 1;
  }
  else
  {
    return Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledFallback(
             (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_featureState,
             3);
  }
}
