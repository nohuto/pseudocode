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
  __int64 v14; // rdx
  struct tagQMSG *v15; // rcx
  _QWORD **v16; // rcx
  _QWORD *v17; // rax
  char v18; // r14
  __int64 v19; // rax
  BOOL v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  struct tagQMSG *v25; // [rsp+B0h] [rbp+8h]
  __int64 v26; // [rsp+B8h] [rbp+10h]

  v5 = 1;
  v6 = (*((_DWORD *)a2 + 344) >> 13) & 1;
  InputTraceLogging::DManip::ShellHandwritingDelegationReassignMessage(a3, (__int64)a2, (__int64)a3, a4);
  v9 = *((_QWORD *)a2 + 59);
  DelQEntry(*((_QWORD *)a1 + 59) + 40LL, (__int64)a3, 0);
  v26 = *((_QWORD *)a1 + 59);
  v10 = 0;
  v25 = *(struct tagQMSG **)(v26 + 104);
  if ( v25 == a3 )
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v10,
        *(void **)(UserSessionState + 56744),
        5u,
        0x12u,
        0xCu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v26,
        v25);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= 0xF7FFFFEF;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v9, a3, v6);
  v15 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v17 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v17 )
    {
      *v17 = a3;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *(_QWORD *)a3 = v15;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v15 + 1);
    *((_QWORD *)v15 + 1) = a3;
  }
  else
  {
    v16 = (_QWORD **)(v9 + 48);
    if ( *(_QWORD *)(v9 + 40) )
    {
      **v16 = a3;
      *((_QWORD *)a3 + 1) = *v16;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *v16 = a3;
  }
  ++*(_DWORD *)(v9 + 56);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v18,
      *(void **)(v19 + 56744),
      v23,
      v24,
      0xDu,
      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
  }
  v20 = IsPointerInputMessage(*((_DWORD *)a3 + 6));
  if ( !v6 )
  {
    if ( v20 && (unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3) )
    {
      return;
    }
LABEL_36:
    WakeSomeone((struct tagQ *)v9, a2, *((_DWORD *)a3 + 6), a3);
    return;
  }
  if ( !v20 || !(unsigned int)DelegateChainingResetAndCoalescePointerMessage(v22, v21, (__int64)a3) )
  {
    *((_DWORD *)a3 + 25) = *((_DWORD *)a3 + 25) & 0xFFFFFF9F | 0x20;
    goto LABEL_36;
  }
}
