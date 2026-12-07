/*
 * XREFs of ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall ReportSessionLLPState(__int64 a1, int a2)
{
  __int64 v3; // rdx
  bool v4; // zf
  int v5; // ebx
  char v6; // r14
  char v7; // r12
  __int64 UserSessionState; // rax
  int v9; // ebx
  char v10; // r14
  char v11; // r12
  __int64 v12; // rax
  char v13; // bl
  char v14; // si
  void *v15; // r9
  const char *v16; // rax
  bool v17; // [rsp+80h] [rbp+8h]
  int Buffer; // [rsp+90h] [rbp+18h] BYREF
  int Buffer_4; // [rsp+94h] [rbp+1Ch]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)&g_LLPMachineState, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_33;
    }
    if ( !dword_1403C0230 )
    {
      KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
    }
    v4 = dword_1403C0230 == 1;
    v5 = --dword_1403C0230;
    v17 = v4;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x4Fu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v5);
    }
  }
  else
  {
    v9 = ++dword_1403C0230;
    v17 = dword_1403C0230 == 1;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
        4u,
        2u,
        0x4Eu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v9);
    }
  }
  if ( v17 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v3) + 56744);
      v16 = "On";
      if ( a2 )
      {
        v16 = "Off";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        4u,
        2u,
        0x50u,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v16);
    }
    Buffer_4 = -1;
    Buffer = (a2 == 0 ? 2 : 0) | 1;
    ZwUpdateWnfStateData(&WNF_SEB_GUI_ACTIVITY_STARTUP, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
LABEL_33:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&g_LLPMachineState, 0);
}
