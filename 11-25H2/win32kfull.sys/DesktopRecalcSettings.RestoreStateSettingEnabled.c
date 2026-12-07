/*
 * XREFs of ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 * Callers:
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

bool __fastcall DesktopRecalcSettings::RestoreStateSettingEnabled(DesktopRecalcSettings *this)
{
  __int64 v1; // rdx
  int v2; // ebp
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  const char *v6; // rcx

  v2 = *(_DWORD *)UPDWORDPointer(8238LL);
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v4 || v3 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
    v6 = "Enabled";
    if ( v2 )
    {
      v6 = "Disabled";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v4,
      v3,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x99u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v6);
  }
  return v2 == 0;
}
