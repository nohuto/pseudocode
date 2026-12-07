/*
 * XREFs of ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     GetAppCompatFlags2QuadWord
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ReassignInputMessage(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2, struct tagQMSG *a3)
{
  __int64 v6; // rbp
  __int64 v7; // r15
  char v8; // bl
  struct tagQMSG *v9; // r12
  char v10; // di
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v12; // rdx
  struct tagQMSG *v13; // rcx
  _QWORD **v14; // rcx
  char v15; // r14
  char v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 UserSessionState; // rax
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]

  InputTraceLogging::DManip::ReassignMessage(a3, (__int64)a2);
  v6 = *((_QWORD *)a2 + 59);
  DelQEntry(*((_QWORD *)a1 + 59) + 40LL, (__int64)a3, 0);
  v7 = *((_QWORD *)a1 + 59);
  v8 = 0;
  v9 = *(struct tagQMSG **)(v7 + 104);
  if ( v9 == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 1;
    }
    if ( v10 || v8 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v8,
        *(void **)(UserSessionState + 56744),
        5u,
        0x12u,
        0xAu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v7,
        v9);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= ~0x10u;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v6, a3, 0);
  v13 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v19 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v19 )
    {
      *v19 = a3;
    }
    else
    {
      *(_QWORD *)(v6 + 40) = a3;
    }
    *(_QWORD *)a3 = v13;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v13 + 1);
    *((_QWORD *)v13 + 1) = a3;
  }
  else
  {
    v14 = (_QWORD **)(v6 + 48);
    if ( *(_QWORD *)(v6 + 40) )
    {
      **v14 = a3;
      *((_QWORD *)a3 + 1) = *v14;
    }
    else
    {
      *(_QWORD *)(v6 + 40) = a3;
    }
    *v14 = a3;
  }
  ++*(_DWORD *)(v6 + 56);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 56744),
      v23,
      v24,
      0xBu,
      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
  }
  if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
    || !(unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3) )
  {
    if ( (GetAppCompatFlags2QuadWord((__int64)a2, v18) & 0x2000000000000LL) != 0 && *((_DWORD *)a3 + 6) == 512 )
    {
      v21 = *((_DWORD *)a3 + 25);
      if ( (v21 & 0x40) != 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)a2 + 59) + 160LL) )
        {
          v22 = *((_QWORD *)a3 + 1);
          if ( v22 )
          {
            if ( *(_DWORD *)(v22 + 24) == 512
              && *(_QWORD *)(v22 + 16) == *((_QWORD *)a3 + 2)
              && *(_QWORD *)(v6 + 104) != v22
              && (v21 & 0x100) == 0 )
            {
              DelQEntry(v6 + 40, v22, 1);
            }
          }
        }
      }
    }
    WakeSomeone((struct tagQ *)v6, a2, *((_DWORD *)a3 + 6), a3);
  }
}
