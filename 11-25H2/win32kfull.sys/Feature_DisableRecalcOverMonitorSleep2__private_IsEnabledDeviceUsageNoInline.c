/*
 * XREFs of Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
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
