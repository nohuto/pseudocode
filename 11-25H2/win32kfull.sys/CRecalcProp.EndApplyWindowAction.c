/*
 * XREFs of ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall CRecalcProp::EndApplyWindowAction(
        __int64 **this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3,
        char a4)
{
  int v7; // eax
  int v8; // r13d
  char v9; // bp
  char v10; // r14
  char v11; // r15
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  char v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax
  CRecalcProp *v17; // rcx

  if ( a4 )
  {
    CRecalcProp::PostRecalcMessages((CRecalcProp *)this, a2, a3, 0LL);
  }
  else
  {
    v7 = CMonitorTopology::CompareToCurrent((__int64)a3, 0LL);
    *((_DWORD *)this + 6) = 0;
    v8 = v7;
    v9 = 1;
    if ( v7 )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = *this[2];
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 56744),
          4u,
          7u,
          0x72u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v12,
          v8);
      }
      if ( CRecalcProp::CreateForTopologyChange(*this[2], (__int64)a3, 3) )
      {
        CRecalcProp::SignalRecalcWork((__int64)this, 0);
      }
    }
    if ( this[4] )
    {
      *((_DWORD *)this + 6) = 2;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *this[2];
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v14,
          *(void **)(v16 + 56744),
          4u,
          7u,
          0x73u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v15);
      }
      CRecalcProp::SetLastMoveRect((CRecalcProp *)this);
      CRecalcProp::PostRecalcMessages(v17, a2, a3, (const struct CMonitorTopology *)this[5][2]);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL);
    *((_BYTE *)this + 56) = 0;
  }
}
