/*
 * XREFs of NtUserSetWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserSetWindowsHookEx(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, int a6)
{
  __int64 v8; // rsi
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 v15; // r12
  __int64 CurrentProcess; // rax
  unsigned __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG64 v21; // r15
  int v22; // ecx
  ULONG64 v23; // rdx
  unsigned int *v24; // rcx
  char v25; // si
  __int64 v26; // rax
  struct tagTHREADINFO *v27; // rax
  int v28; // ecx
  char v29; // bl
  char v30; // si
  __int64 UserSessionState; // rax
  __int64 v32; // [rsp+20h] [rbp-98h]
  volatile void *Address[13]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+8h]
  ULONG64 v35; // [rsp+C8h] [rbp+10h]
  int v36; // [rsp+D8h] [rbp+20h]

  v35 = a2;
  v34 = a1;
  v8 = a1;
  if ( a4 + 1 > 0xF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v14 = 0LL;
      v29 = 0;
    }
    else
    {
      v29 = 1;
      v14 = 0LL;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(UserSessionState + 56744),
        2u,
        5u,
        0xDu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        a4);
    }
    v28 = 1426;
    goto LABEL_50;
  }
  v9 = 1;
  if ( a4 <= 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v14 = 0LL;
      v9 = 0;
    }
    else
    {
      v14 = 0LL;
    }
    v24 = &WPP_RECORDER_INITIALIZED;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v25,
        *(void **)(v26 + 56744),
        3u,
        5u,
        0xEu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v27 = PtiCurrent((__int64)v24, a2);
    *(_QWORD *)(*((_QWORD *)v27 + 66) + 224LL) |= 0x1000uLL;
    v28 = 5;
LABEL_50:
    UserSetLastError(v28);
    return v14;
  }
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)Address, 1LL);
  v14 = 0LL;
  if ( !a3 )
  {
    v15 = 0LL;
    goto LABEL_5;
  }
  v15 = PtiFromThreadId(a3);
  if ( v15 )
  {
LABEL_5:
    if ( !v8 )
    {
      goto LABEL_9;
    }
    CurrentProcess = PsGetCurrentProcess(v11, v10, v12, v13);
    Address[0] = (volatile void *)PsGetProcessPeb(CurrentProcess);
    ProbeForRead(Address[0], 0x7D8uLL, 1u);
    v8 = v34;
    if ( *((_QWORD *)Address[0] + 2) == v34 )
    {
      v8 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
    }
    if ( !v8 || (v21 = v35) == 0 )
    {
LABEL_9:
      v17 = 0LL;
      goto LABEL_10;
    }
    if ( v35 >= MmUserProbeAddress )
    {
      v21 = MmUserProbeAddress;
    }
    v22 = *(_DWORD *)v21;
    v36 = *(_DWORD *)v21;
    LODWORD(Address[0]) = *(_DWORD *)v21;
    v17 = *(_QWORD *)(v21 + 8);
    Address[1] = (volatile void *)v17;
    if ( (v17 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v23 = v17 + (unsigned __int16)v22 + 2LL;
    if ( v23 <= v17 || v23 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v22 > HIWORD(v36) )
    {
      if ( (v22 & 1) == 0 )
      {
        goto LABEL_27;
      }
    }
    else if ( (v22 & 1) == 0 )
    {
      Address[3] = (volatile void *)v17;
      v8 = v34;
LABEL_10:
      if ( a6 && (a6 & 0xFFFFFFBD) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3426);
      }
      v14 = zzzSetWindowsHookEx(v8, v17, v15, a4, a5, a6, 0LL);
      LODWORD(v32) = v14;
      EtwTraceAuditApiSetWindowsHookEx(a4, v17, v8, a5, v32);
      goto LABEL_12;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3414);
LABEL_27:
    ExRaiseAccessViolation();
  }
  UserSetLastError(87);
LABEL_12:
  UserSessionSwitchLeaveCrit(v19, v18);
  return v14;
}
