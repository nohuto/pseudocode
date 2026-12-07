/*
 * XREFs of Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 *     DrvSetWddmDeviceMonitorPowerState
 *     Win32kBaseDriverEntry
 *     xxxUserSetDisplayConfig
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledFallback
 */

__int64 Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableRecalcOverMonitorSleep2__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableRecalcOverMonitorSleep2__private_featureState & 1;
  }
  else
  {
    return Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledFallback(
             (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_featureState,
             3);
  }
}
