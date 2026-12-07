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
  char v8; // bl
  char v9; // di
  void *v10; // r9
  __int64 v12; // rdx
  unsigned int v13; // edi
  char i; // bl
  __int64 v15; // rdx
  char v16; // di
  void *v17; // r9

  if ( !CRecalcState::IsWindowEligibleForMinimize(this, a2) || !DesktopRecalcSettings::MinimizeSettingEnabled(v7) )
  {
    return 0;
  }
  if ( *((_DWORD *)a4 + 8) == 3 )
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v9 || v8 )
    {
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v8,
        v10,
        5u,
        7u,
        0x2Eu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    return 0;
  }
  v12 = *((_QWORD *)this + 2);
  v13 = 0;
  for ( i = 1; v13 < *(_DWORD *)(v12 + 4); ++v13 )
  {
    v15 = v12 + 72LL * v13 + 16;
    if ( a3 != (const struct CMonitorTopology::MonitorData *)v15
      && CMonitorTopology::AnyHashPresentInCurrent(
           (CMonitorTopology *)(9LL * v13),
           (const struct CMonitorTopology::MonitorId *)(v15 + 48)) )
    {
      break;
    }
    v12 = *((_QWORD *)this + 2);
  }
  if ( v13 == *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      i = 0;
    }
    if ( v16 || i )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        i,
        v17,
        5u,
        7u,
        0x2Fu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    return 0;
  }
  return 1;
}
