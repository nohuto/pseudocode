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
  bool v3; // zf
  int v4; // ebx
  char v5; // r14
  char v6; // r12
  __int64 UserSessionState; // rax
  int v8; // ebx
  char v9; // r14
  char v10; // r12
  __int64 v11; // rax
  char v12; // bl
  char v13; // si
  void *v14; // r9
  const char *v15; // rax
  bool v16; // [rsp+80h] [rbp+8h]
  int Buffer; // [rsp+90h] [rbp+18h] BYREF
  int Buffer_4; // [rsp+94h] [rbp+1Ch]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)&g_LLPMachineState, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_33;
    }
    if ( !dword_1403BF230 )
    {
      KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
    }
    v3 = dword_1403BF230 == 1;
    v4 = --dword_1403BF230;
    v16 = v3;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x4Fu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v4);
    }
  }
  else
  {
    v8 = ++dword_1403BF230;
    v16 = dword_1403BF230 == 1;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        4u,
        2u,
        0x4Eu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v8);
    }
  }
  if ( v16 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v15 = "On";
      if ( a2 )
      {
        v15 = "Off";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        2u,
        0x50u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v15);
    }
    Buffer_4 = -1;
    Buffer = (a2 == 0 ? 2 : 0) | 1;
    ZwUpdateWnfStateData(&WNF_SEB_GUI_ACTIVITY_STARTUP, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
LABEL_33:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&g_LLPMachineState, 0);
}
