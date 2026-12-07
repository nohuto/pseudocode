/*
 * XREFs of Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback
 */

__int64 Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RecalcAtomicBookkeeping__private_featureState & 0x10) != 0 )
  {
    return Feature_RecalcAtomicBookkeeping__private_featureState & 1;
  }
  else
  {
    return Feature_RecalcAtomicBookkeeping__private_IsEnabledFallback(
             (unsigned int)Feature_RecalcAtomicBookkeeping__private_featureState,
             3);
  }
}
