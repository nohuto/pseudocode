/*
 * XREFs of ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall CRecalcState::xxxMigrate(
        CRecalcState *this,
        struct tagWND *a2,
        struct tagRECT *a3,
        struct CMonitorTopology *a4,
        struct CRecalcContext *a5)
{
  char v7; // si
  char v8; // r14
  char v9; // bp
  __int64 v10; // rdi
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v13; // bp
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagMONITOR *MigrateMonitor; // r13
  CMonitorTopology *v18; // r12
  unsigned int v19; // ebx
  int v20; // r15d
  char v21; // bl
  __int64 v22; // rax
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // [rsp+40h] [rbp-48h]

  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)a2;
    v11 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(this, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x37u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v10,
      v11);
  }
  v13 = 0;
  v14 = (*((_DWORD *)a5 + 8) != 3) + 1;
  MigrateMonitor = CRecalcState::GetMigrateMonitor(this, a2, a5, 0LL);
  if ( MigrateMonitor )
  {
    v18 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v19 = v14;
    if ( (*(_DWORD *)(W32GetUserSessionState(v16, v15) + 54352) & 0x10000) != 0
      && !*((_DWORD *)this + 16)
      && !*((_DWORD *)a5 + 8) )
    {
      v20 = CMonitorTopology::CompareToCurrent((__int64)v18, 0LL);
      if ( v20 == 16 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v21 = 0;
        }
        if ( v13 || v21 )
        {
          v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            v21,
            *(void **)(v22 + 56744),
            5u,
            7u,
            0x38u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
        v19 = v14 | 0xC;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v23 = 0;
        }
        if ( v13 || v23 )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          LODWORD(v28) = v20;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v23,
            *(void **)(v24 + 56744),
            5u,
            7u,
            0x39u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
            v28);
        }
        v19 = v14;
      }
    }
    if ( (AdvancedWindowPos::xxxMigrateWindow(
            (__int64)a2,
            (__int64)MigrateMonitor,
            v18,
            a3,
            a4,
            v19,
            (__int64)a5 + 4,
            *((_QWORD *)a5 + 3)) & 1) != 0 )
    {
      *((_BYTE *)a5 + 8) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v26 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v26 || v7 )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v7,
          *(void **)(v27 + 56744),
          5u,
          7u,
          0x3Au,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
    }
    *(_DWORD *)a5 = 4;
  }
}
