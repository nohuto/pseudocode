/*
 * XREFs of ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 * Callers:
 *     ??1CRecalcProp@@AEAA@XZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::ClearAnchorPosition(CRecalcProp *this)
{
  CMonitorTopology *v2; // rcx
  __int64 v3; // rdx
  __int64 *v4; // rbx
  char v5; // di
  char v6; // si
  __int64 v7; // rbx
  __int64 UserSessionState; // rax

  v2 = (CMonitorTopology *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CMonitorTopology::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
    v4 = (__int64 *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      v5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v6 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v5 = 0;
      }
      if ( v6 || v5 )
      {
        v7 = *v4;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          v5,
          *(void **)(UserSessionState + 56744),
          5u,
          7u,
          0x7Au,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v7);
      }
    }
  }
}
