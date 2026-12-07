/*
 * XREFs of ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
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
  __int64 v3; // r13
  char v5; // r14
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // r15
  struct tagQMSG *v11; // r12
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 UserSessionState; // rax
  _BYTE v18[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-30h]

  v3 = *(_QWORD *)a3;
  v5 = 0;
  v18[0] = 0;
  v19 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    EtwTraceBeginDelegatedInputWorker((__int64)a3, a2);
    InputTraceLogging::DManip::HandleDelegatedInput(a3, a2);
    v8 = 1;
    if ( a2 == 1 )
    {
      v13 = *((_DWORD *)a3 + 25);
      if ( (v13 & 0x20) != 0 )
      {
        v14 = *((_QWORD *)a3 + 2);
        *((_DWORD *)a3 + 25) = v13 & 0xFFFFFF9F | 0x40;
        v15 = HMValidateHandleNoSecure(v14, 1);
        if ( v15 )
        {
          v16 = *((_DWORD *)a3 + 25);
          if ( (v16 & 0x200) != 0 )
          {
            *((_QWORD *)a3 + 2) = 0LL;
            *((_DWORD *)a3 + 25) = v16 & 0xFFFFFDFF;
          }
          ReassignInputMessage(a1, *(struct tagTHREADINFO **)(v15 + 16), a3);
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
        v10 = *((_QWORD *)a1 + 59);
        v11 = *(struct tagQMSG **)(v10 + 104);
        if ( v11 == a3 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v5 = 1;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v8 = 0;
          }
          if ( v5 || v8 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v5,
              v8,
              *(void **)(UserSessionState + 56744),
              5u,
              0x12u,
              0xEu,
              (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
              v10,
              v11);
          }
          *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
        }
        goto LABEL_16;
      }
      *((_DWORD *)a3 + 25) |= 0x10u;
    }
LABEL_16:
    EtwTraceEndDelegatedInputWorker((__int64)a3, a2);
    if ( v18[0] )
    {
      --*(_DWORD *)(v19 + 28);
    }
    return (struct tagQMSG *)v3;
  }
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  return (struct tagQMSG *)v3;
}
