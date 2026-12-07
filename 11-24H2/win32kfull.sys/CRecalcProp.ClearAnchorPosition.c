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
  __int64 *v3; // rbx
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 UserSessionState; // rax

  v2 = (CMonitorTopology *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CMonitorTopology::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
    v3 = (__int64 *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      v4 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v5 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 0;
      }
      if ( v5 || v4 )
      {
        v6 = *v3;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v4,
          *(void **)(UserSessionState + 56744),
          5u,
          7u,
          0x7Au,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v6);
      }
    }
  }
}
