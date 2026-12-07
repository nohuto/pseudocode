/*
 * XREFs of ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?HandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleDelegatedInputWorker(struct tagTHREADINFO *a1, unsigned int a2, struct tagQMSG *a3)
{
  __int64 v3; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v10; // r14
  int v11; // edx
  __int64 v12; // rdx
  char v13; // r15
  __int64 v14; // r13
  struct tagQMSG *v15; // r12
  char v16; // bp
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ecx
  __int64 UserSessionState; // rax
  __int64 v23; // [rsp+90h] [rbp+18h]

  v3 = *(_QWORD *)a3;
  v23 = *(_QWORD *)a3;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  v10 = CurrentThreadWin32Thread;
  v11 = *(_DWORD *)(CurrentThreadWin32Thread + 28);
  *(_DWORD *)(CurrentThreadWin32Thread + 28) = v11 + 1;
  if ( (*((_DWORD *)a3 + 25) & 0x100) != 0 )
  {
    *(_DWORD *)(CurrentThreadWin32Thread + 28) = v11;
    return (struct tagQMSG *)v3;
  }
  EtwTraceBeginDelegatedInputWorker((__int64)a3, a2);
  InputTraceLogging::DManip::HandleDelegatedInput(a3, a2);
  v13 = 0;
  if ( a2 == 1 )
  {
    v18 = *((_DWORD *)a3 + 25);
    if ( (v18 & 0x20) != 0 )
    {
      v19 = *((_QWORD *)a3 + 2);
      LOBYTE(v12) = 1;
      *((_DWORD *)a3 + 25) = v18 & 0xFFFFFF9F | 0x40;
      v20 = HMValidateHandleNoSecure(v19, v12);
      if ( v20 )
      {
        v21 = *((_DWORD *)a3 + 25);
        if ( (v21 & 0x200) != 0 )
        {
          *((_QWORD *)a3 + 2) = 0LL;
          *((_DWORD *)a3 + 25) = v21 & 0xFFFFFDFF;
        }
        ReassignInputMessage(a1, *(struct tagTHREADINFO **)(v20 + 16), a3);
        goto LABEL_16;
      }
      goto LABEL_4;
    }
  }
  else
  {
    if ( a2 == 2 )
    {
LABEL_4:
      if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
        || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, (__int64)a3) )
      {
        CleanEventMessage(a3);
        DelQEntry(*((_QWORD *)a1 + 59) + 40LL, (__int64)a3, 1);
      }
      v14 = *((_QWORD *)a1 + 59);
      v15 = *(struct tagQMSG **)(v14 + 104);
      if ( v15 == a3 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v13 = 1;
        }
        v16 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        if ( v13 || v16 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v13,
            v16,
            *(void **)(UserSessionState + 56744),
            5u,
            0x12u,
            0xEu,
            (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
            v14,
            v15);
        }
        v3 = v23;
        *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
      }
      goto LABEL_16;
    }
    *((_DWORD *)a3 + 25) |= 0x10u;
  }
LABEL_16:
  EtwTraceEndDelegatedInputWorker((__int64)a3, a2);
  --*(_DWORD *)(v10 + 28);
  return (struct tagQMSG *)v3;
}
