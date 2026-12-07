/*
 * XREFs of ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qssss
 */

char __fastcall CRecalcState::ShouldRestoreWindowToState(CRecalcState *this, const struct tagWND *a2)
{
  char v4; // r15
  const struct tagWND *v5; // rdx
  char v6; // bl
  __int64 v7; // rdx
  char v8; // r13
  int WindowState; // eax
  const struct tagWND *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  char v15; // bp
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]
  __int64 v24; // [rsp+38h] [rbp-60h]

  if ( !CRecalcState::ShouldStoreAfterProcessing(this, a2) )
  {
    return 0;
  }
  v4 = 1;
  if ( (unsigned int)CMonitorTopology::CompareToCurrent(*((_QWORD *)this + 2), 1LL) )
  {
    return 0;
  }
  v6 = *((_BYTE *)this + 61);
  if ( AdvancedWindowPos::HasFullscreenState(a2, v5) != v6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      AdvancedWindowPos::GetStateString(*((_DWORD *)this + 6));
      WindowState = AdvancedWindowPos::GetWindowState(a2);
      AdvancedWindowPos::GetStateString(WindowState);
      AdvancedWindowPos::HasFullscreenState(a2, v10);
      UserSessionState = W32GetUserSessionState(v12, v11);
      WPP_RECORDER_AND_TRACE_SF_qssss(
        WPP_GLOBAL_Control->Logger,
        v4,
        v8,
        *(void **)(UserSessionState + 56744),
        v21,
        v22,
        v23,
        v24);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    v17 = *((_QWORD *)this + 2);
    v18 = *(_QWORD *)a2;
    v19 = *(_DWORD *)(v17 + 12);
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v20 + 56744),
      5u,
      7u,
      0x1Fu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v18,
      v19);
  }
  return 1;
}
