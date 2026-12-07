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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  int v11; // r8d
  struct CRecalcState *v12; // rax
  __int64 v13; // rdx
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // di
  char v19; // bp
  __int64 v20; // rbx
  __int64 v21; // rax
  struct CRecalcState *v22; // rax
  __int64 v23; // rdx
  char v24; // di
  char v25; // bp
  __int64 v26; // rbx
  __int64 v27; // rax
  char v28; // di
  char v29; // bp
  __int64 v30; // rbx
  __int64 v31; // rax
  int v32; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a2 + 95) & 0x10) != 0 )
  {
    CRecalcProp::PostMessagesForRecalcDisabledWindows(this, a2, a3);
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
  v6 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = v6;
  CRecalcProp::SetLastMoveRect(this);
  UserSessionState = W32GetUserSessionState(v8, v7);
  v10 = *((_QWORD *)this + 6);
  v11 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 7500LL);
  if ( !v10 || *(_DWORD *)(v10 + 12) == v11 )
  {
    if ( (*((_DWORD *)a2 + 95) & 0x10) == 0 || *((_DWORD *)a3 + 3) == v11 )
    {
      v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = *(_QWORD *)a2;
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v31 + 56744),
          4u,
          7u,
          0x77u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v30);
      }
      *((_DWORD *)this + 6) = 0;
    }
    else
    {
      v32 = 0;
      v22 = CRecalcState::CreateRecalcState((__int64)a2, (__int64)a3, 4, &v32);
      if ( v22 )
      {
        CRecalcProp::AddPendingRecalcWork(this, v22);
      }
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_QWORD *)a2;
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v27 + 56744),
          4u,
          7u,
          0x76u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v26);
      }
    }
    goto LABEL_44;
  }
  v32 = 0;
  v12 = CRecalcState::CreateRecalcState((__int64)a2, v10, 4, &v32);
  if ( v12 )
  {
    CRecalcProp::AddPendingRecalcWork(this, v12);
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_QWORD *)a2;
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v21 + 56744),
        4u,
        7u,
        0x75u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v20);
    }
    CRecalcProp::SignalRecalcWork((__int64)this, 0);
LABEL_44:
    CRecalcProp::ClearLastInterceptedTopology(this);
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL);
    *((_BYTE *)this + 56) = 0;
    return;
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 56744),
      2u,
      7u,
      0x74u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
  }
}
