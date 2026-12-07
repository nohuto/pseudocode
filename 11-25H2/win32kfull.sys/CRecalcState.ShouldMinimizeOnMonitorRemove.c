/*
 * XREFs of ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ?AnyHashPresentInCurrent@CMonitorTopology@@QEAA_NAEBUMonitorId@1@@Z
 *     ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CRecalcState::ShouldMinimizeOnMonitorRemove(
        CRecalcState *this,
        struct tagWND *a2,
        const struct CMonitorTopology::MonitorData *a3,
        const struct CRecalcContext *a4)
{
  DesktopRecalcSettings *v7; // rcx
  __int64 v8; // rdx
  char v9; // bl
  char v10; // di
  void *v11; // r9
  __int64 v13; // rdx
  unsigned int v14; // edi
  char i; // bl
  __int64 v16; // rdx
  char v17; // di
  void *v18; // r9

  if ( !CRecalcState::IsWindowEligibleForMinimize(this, a2) || !DesktopRecalcSettings::MinimizeSettingEnabled(v7) )
  {
    return 0;
  }
  if ( *((_DWORD *)a4 + 8) == 3 )
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v10 || v9 )
    {
      v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v9,
        v11,
        5u,
        7u,
        0x2Eu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return 0;
  }
  v13 = *((_QWORD *)this + 2);
  v14 = 0;
  for ( i = 1; v14 < *(_DWORD *)(v13 + 4); ++v14 )
  {
    v16 = v13 + 72LL * v14 + 16;
    if ( a3 != (const struct CMonitorTopology::MonitorData *)v16
      && CMonitorTopology::AnyHashPresentInCurrent(
           (CMonitorTopology *)(9LL * v14),
           (const struct CMonitorTopology::MonitorId *)(v16 + 48)) )
    {
      break;
    }
    v13 = *((_QWORD *)this + 2);
  }
  if ( v14 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      i = 0;
    }
    if ( v17 || i )
    {
      v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        i,
        v18,
        5u,
        7u,
        0x2Fu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return 0;
  }
  return 1;
}
