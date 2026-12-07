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
  __int64 v15; // rcx
  struct tagMONITOR *MigrateMonitor; // r13
  CMonitorTopology *v17; // r12
  unsigned int v18; // ebx
  int v19; // r15d
  char v20; // bl
  __int64 v21; // rax
  char v22; // bl
  __int64 v23; // rax
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // [rsp+40h] [rbp-48h]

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
    UserSessionState = W32GetUserSessionState(this);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x37u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v10,
      v11);
  }
  v13 = 0;
  v14 = (*((_DWORD *)a5 + 8) != 3) + 1;
  MigrateMonitor = CRecalcState::GetMigrateMonitor(this, a2, a5, 0LL);
  if ( MigrateMonitor )
  {
    v17 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v18 = v14;
    if ( (*(_DWORD *)(W32GetUserSessionState(v15) + 54352) & 0x10000) != 0
      && !*((_DWORD *)this + 16)
      && !*((_DWORD *)a5 + 8) )
    {
      v19 = CMonitorTopology::CompareToCurrent((__int64)v17, 0);
      if ( v19 == 16 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v20 = 0;
        }
        if ( v13 || v20 )
        {
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            v20,
            *(void **)(v21 + 56744),
            5u,
            7u,
            0x38u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        }
        v18 = v14 | 0xC;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          v13 = WPP_GLOBAL_Control->Level >= 5u;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v22 = 0;
        }
        if ( v13 || v22 )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v26) = v19;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v22,
            *(void **)(v23 + 56744),
            5u,
            7u,
            0x39u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
            v26);
        }
        v18 = v14;
      }
    }
    if ( (AdvancedWindowPos::xxxMigrateWindow(
            (__int64)a2,
            (__int64)MigrateMonitor,
            v17,
            a3,
            a4,
            v18,
            (__int64)a5 + 4,
            *((_QWORD *)a5 + 3)) & 1) != 0 )
    {
      *((_BYTE *)a5 + 8) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v24 || v7 )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v7,
          *(void **)(v25 + 56744),
          5u,
          7u,
          0x3Au,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
    }
    *(_DWORD *)a5 = 4;
  }
}
