/*
 * XREFs of ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ShellHandwritingDelegationHandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleShellHandwritingDelegatedInputWorker(
        struct tagTHREADINFO *a1,
        int a2,
        struct tagQMSG *a3)
{
  __int64 v3; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v10; // rbp
  int v11; // r8d
  __int64 v12; // rdx
  char v13; // si
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  struct tagTHREADINFO *v19; // rdx
  char v21; // r14
  __int64 v22; // rbx
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)a3;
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
  InputTraceLogging::DManip::ShellHandwritingDelegationHandleDelegatedInput(a3, a2);
  v13 = 1;
  if ( a2 == 1 )
  {
    v14 = *((_DWORD *)a3 + 25);
    if ( (v14 & 0x20) != 0 )
    {
      v15 = *((_QWORD *)a3 + 2);
      LOBYTE(v12) = 1;
      *((_DWORD *)a3 + 25) = v14 & 0xFFFFFF9F | 0x40;
      v16 = HMValidateHandleNoSecure(v15, v12);
      if ( v16 )
      {
        v18 = *((_DWORD *)a3 + 25);
        if ( (v18 & 0x200) != 0 )
        {
          *((_QWORD *)a3 + 2) = 0LL;
          *((_DWORD *)a3 + 25) = v18 & 0xFFFFFDFF;
        }
        v19 = *(struct tagTHREADINFO **)(v16 + 264);
        if ( !v19 )
        {
          v19 = *(struct tagTHREADINFO **)(v16 + 16);
        }
        _ShellHandwritingDelegationReassignInputMessage(a1, v19, a3, v17);
        goto LABEL_10;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v13 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *((_QWORD *)a3 + 2);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v13,
          v21,
          *(void **)(UserSessionState + 56744),
          3u,
          0x12u,
          0x10u,
          (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
          v22,
          a3);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( a2 == 2 )
    {
LABEL_22:
      _AttemptToCoalesceOrDestroyMessage(a1, a3);
      goto LABEL_10;
    }
    *((_DWORD *)a3 + 25) |= 0x10u;
  }
LABEL_10:
  --*(_DWORD *)(v10 + 28);
  return (struct tagQMSG *)v3;
}
