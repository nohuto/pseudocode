/*
 * XREFs of ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

void __fastcall CRecalcProp::SetAnchorPosition(CRecalcProp *this, volatile signed __int32 **a2)
{
  char v4; // r14
  const struct tagWND *v5; // rdx
  __int64 v6; // rdx
  char v7; // r15
  int v8; // edi
  int v9; // ebp
  int v10; // ebx
  int v11; // esi
  __int64 UserSessionState; // rax
  struct tagRECT v13; // [rsp+70h] [rbp-28h] BYREF

  CRecalcProp::ClearAnchorPosition(this);
  v4 = 1;
  _InterlockedAdd(a2[2], 1u);
  v5 = (const struct tagWND *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 10) = a2[2];
  *(struct tagRECT *)((char *)this + 60) = *CRecalcState::GetRestoreRect(&v13, v5);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v7 || v4 )
  {
    v8 = *((_DWORD *)this + 18);
    v9 = *((_DWORD *)this + 16);
    v10 = *((_DWORD *)this + 17);
    v11 = *((_DWORD *)this + 15);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v4,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x7Du,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v11,
      v9,
      v10,
      v8,
      v10 - v11,
      v8 - v9);
  }
}
