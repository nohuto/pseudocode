/*
 * XREFs of ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?AddPendingRecalcWork@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::xxxEndApplyWindowActionOld(
        CRecalcProp *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  int v10; // r8d
  struct CRecalcState *v11; // rax
  char v12; // di
  char v13; // bl
  __int64 v14; // rax
  char v15; // di
  char v16; // bp
  __int64 v17; // rbx
  __int64 v18; // rax
  struct CRecalcState *v19; // rax
  char v20; // di
  char v21; // bp
  __int64 v22; // rbx
  __int64 v23; // rax
  char v24; // di
  char v25; // bp
  __int64 v26; // rbx
  __int64 v27; // rax
  int v28; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a2 + 95) & 0x10) != 0 )
  {
    CRecalcProp::PostMessagesForRecalcDisabledWindows(this, a2, a3);
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
  v6 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = v6;
  CRecalcProp::SetLastMoveRect(this);
  UserSessionState = W32GetUserSessionState(v7);
  v9 = *((_QWORD *)this + 6);
  v10 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 7500LL);
  if ( !v9 || *(_DWORD *)(v9 + 12) == v10 )
  {
    if ( (*((_DWORD *)a2 + 95) & 0x10) == 0 || *((_DWORD *)a3 + 3) == v10 )
    {
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_QWORD *)a2;
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v27 + 56744),
          4u,
          7u,
          0x77u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v26);
      }
      *((_DWORD *)this + 6) = 0;
    }
    else
    {
      v28 = 0;
      v19 = CRecalcState::CreateRecalcState((__int64)a2, (__int64)a3, 4, &v28);
      if ( v19 )
      {
        CRecalcProp::AddPendingRecalcWork(this, v19);
      }
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(_QWORD *)a2;
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v23 + 56744),
          4u,
          7u,
          0x76u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v22);
      }
    }
    goto LABEL_44;
  }
  v28 = 0;
  v11 = CRecalcState::CreateRecalcState((__int64)a2, v9, 4, &v28);
  if ( v11 )
  {
    CRecalcProp::AddPendingRecalcWork(this, v11);
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)a2;
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v18 + 56744),
        4u,
        7u,
        0x75u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v17);
    }
    CRecalcProp::SignalRecalcWork((__int64)this, 0);
LABEL_44:
    CRecalcProp::ClearLastInterceptedTopology(this);
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL);
    *((_BYTE *)this + 56) = 0;
    return;
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 56744),
      2u,
      7u,
      0x74u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
  }
}
