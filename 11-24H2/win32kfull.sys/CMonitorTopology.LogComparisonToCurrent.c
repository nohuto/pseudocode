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
  __int64 UserSessionState; // rax
  char v8; // di
  char v9; // bl
  __int64 v10; // rax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-58h]

  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    CMonitorTopology::CompareToCurrent((__int64)this, 0);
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
      v6 = *(_QWORD *)(W32GetUserSessionState(v2) + 21056);
      UserSessionState = W32GetUserSessionState(v6);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        v15,
        7u,
        0x1Au,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v8 || v9 )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56744),
        5u,
        7u,
        0x1Bu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::TraceTopology(this);
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v12 || v3 )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v3,
        *(void **)(v13 + 56744),
        5u,
        7u,
        0x1Cu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    v14 = W32GetUserSessionState(v11);
    CMonitorTopology::TraceTopology(*(CMonitorTopology **)(v14 + 58712));
  }
}
