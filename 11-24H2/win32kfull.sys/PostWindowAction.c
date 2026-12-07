/*
 * XREFs of ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?CoalesceWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall PostWindowAction(PETHREAD **a1, const struct _WINDOW_ACTION *a2, struct CMonitorTopology *a3)
{
  _OWORD *v6; // rax
  void *v7; // rbp
  char v8; // si
  char v9; // bl
  __int64 UserSessionState; // rax
  char v11; // si
  char v12; // al
  char v13; // r13
  unsigned int ThreadId; // eax
  PETHREAD *v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // bl
  __int64 v20; // rax
  char v22; // [rsp+A8h] [rbp+20h]

  if ( CoalesceWindowAction((struct tagWND *)a1, a2, a3) )
  {
    return 1;
  }
  v6 = (_OWORD *)Win32AllocPoolZInit(96LL, 1886871893LL);
  v7 = v6;
  if ( !v6 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56744),
        2u,
        4u,
        0x7Fu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
    return 0;
  }
  *v6 = *(_OWORD *)&a2->kinds;
  v6[1] = *(_OWORD *)&a2->position.y;
  v6[2] = *(_OWORD *)&a2->insertAfter;
  v6[3] = *(_OWORD *)&a2->normalRect.top;
  v6[4] = *(_OWORD *)&a2->workArea.top;
  v6[5] = *(_OWORD *)&a2->pointOnMonitor.x;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  v22 = v12;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
    v15 = *a1;
    v16 = ThreadId;
    v18 = W32GetUserSessionState(v17);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v22,
      v13,
      *(void **)(v18 + 56744),
      5u,
      4u,
      0x80u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v15,
      v16);
  }
  if ( !PostEventMessageWindow((struct tagTHREADINFO **)a1, 0x1Fu, (unsigned __int64)a3, (__int64)v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v11 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v19,
        *(void **)(v20 + 56744),
        2u,
        4u,
        0x81u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
    }
    Win32FreePool(v7);
    return 0;
  }
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  return 1;
}
