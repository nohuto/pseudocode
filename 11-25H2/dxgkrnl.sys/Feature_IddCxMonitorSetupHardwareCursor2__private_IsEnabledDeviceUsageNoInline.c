/*
 * XREFs of Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiIndirectCbNotifyCursorSupportChange
 * Callees:
 *     Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback
 */

__int64 Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddCxMonitorSetupHardwareCursor2__private_featureState & 0x10) != 0 )
  {
    return Feature_IddCxMonitorSetupHardwareCursor2__private_featureState & 1;
  }
  else
  {
    return Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback(
             (unsigned int)Feature_IddCxMonitorSetupHardwareCursor2__private_featureState,
             3);
  }
}
