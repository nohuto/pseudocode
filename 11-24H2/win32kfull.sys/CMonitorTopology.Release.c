/*
 * XREFs of ?Release@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CRecalcProp@@AEAA@XZ
 *     ??1CRecalcState@@UEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_27f747716261ed0f75ba1156a6124405_@@CA@PEAX@Z
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CleanupAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?Delete@CInterceptWindowProp@@UEAAXXZ
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?SessionCleanup@CTopologyManager@@SAXXZ
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 *     ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?SetPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@PEBUWindowAction@AdvancedWindowPos@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

void __fastcall CMonitorTopology::Release(CMonitorTopology *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool(this);
  }
}
