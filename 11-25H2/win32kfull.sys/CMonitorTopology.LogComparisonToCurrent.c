/*
 * XREFs of ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 * Callers:
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?TraceTopology@CMonitorTopology@@QEBAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

void __fastcall CMonitorTopology::LogComparisonToCurrent(CMonitorTopology *this)
{
  __int64 v2; // rcx
  char v3; // si
  char v4; // bp
  char v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  char v9; // di
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // bl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]

  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    CMonitorTopology::CompareToCurrent((__int64)this, 0LL);
    v3 = 1;
    v4 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v2 = WPP_GLOBAL_Control->Flags[0];
      if ( (v2 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v4 = 1;
      }
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v2, &WPP_RECORDER_INITIALIZED) + 21056);
      UserSessionState = W32GetUserSessionState(v6, v7);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        v17,
        7u,
        0x1Au,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    v10 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v9 || v10 )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        5u,
        7u,
        0x1Bu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::TraceTopology(this);
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v14 || v3 )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v3,
        *(void **)(v15 + 56744),
        5u,
        7u,
        0x1Cu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    v16 = W32GetUserSessionState(v13, v12);
    CMonitorTopology::TraceTopology(*(CMonitorTopology **)(v16 + 58712));
  }
}
