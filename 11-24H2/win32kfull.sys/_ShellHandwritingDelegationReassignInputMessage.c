/*
 * XREFs of ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ShellHandwritingDelegationReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateChainingResetAndCoalescePointerMessage
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _ShellHandwritingDelegationReassignInputMessage(
        struct tagTHREADINFO *a1,
        struct tagTHREADINFO *a2,
        struct tagQMSG *a3,
        __int64 a4)
{
  char v5; // r15
  int v6; // r12d
  __int64 v9; // rbp
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  struct tagQMSG *MsgInsertionPoint; // rax
  struct tagQMSG *v14; // rcx
  _QWORD **v15; // rcx
  _QWORD *v16; // rax
  char v17; // r14
  __int64 v18; // rax
  BOOL v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  struct tagQMSG *v24; // [rsp+B0h] [rbp+8h]
  __int64 v25; // [rsp+B8h] [rbp+10h]

  v5 = 1;
  v6 = (*((_DWORD *)a2 + 344) >> 13) & 1;
  InputTraceLogging::DManip::ShellHandwritingDelegationReassignMessage(a3, (__int64)a2, (__int64)a3, a4);
  v9 = *((_QWORD *)a2 + 59);
  DelQEntry(*((_QWORD *)a1 + 59) + 40LL, (__int64)a3, 0);
  v25 = *((_QWORD *)a1 + 59);
  v10 = 0;
  v24 = *(struct tagQMSG **)(v25 + 104);
  if ( v24 == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 1;
    }
    if ( v11 || v10 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v10,
        *(void **)(UserSessionState + 56744),
        5u,
        0x12u,
        0xCu,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
        v25,
        v24);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= 0xF7FFFFEF;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v9, a3, v6);
  v14 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v16 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v16 )
    {
      *v16 = a3;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *(_QWORD *)a3 = v14;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v14 + 1);
    *((_QWORD *)v14 + 1) = a3;
  }
  else
  {
    v15 = (_QWORD **)(v9 + 48);
    if ( *(_QWORD *)(v9 + 40) )
    {
      **v15 = a3;
      *((_QWORD *)a3 + 1) = *v15;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *v15 = a3;
  }
  ++*(_DWORD *)(v9 + 56);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v17,
      *(void **)(v18 + 56744),
      v22,
      v23,
      0xDu,
      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
  }
  v19 = IsPointerInputMessage(*((_DWORD *)a3 + 6));
  if ( !v6 )
  {
    if ( v19 && (unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0, (__int64)a3) )
    {
      return;
    }
LABEL_36:
    WakeSomeone((struct tagQ *)v9, a2, *((_DWORD *)a3 + 6), a3);
    return;
  }
  if ( !v19 || !(unsigned int)DelegateChainingResetAndCoalescePointerMessage(v21, v20, (__int64)a3) )
  {
    *((_DWORD *)a3 + 25) = *((_DWORD *)a3 + 25) & 0xFFFFFF9F | 0x20;
    goto LABEL_36;
  }
}
