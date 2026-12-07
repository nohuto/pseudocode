/*
 * XREFs of ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 * Callees:
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 */

__int64 __fastcall xxxSetProcessInitState(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 ProcessWin32Process; // rdi
  __int64 v12; // rdx
  int W32ProcessImpl; // ebx
  int v15; // eax
  __int64 v16; // rdx
  _KEVENT *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // bl
  char v29; // r14
  __int64 v30; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v32; // rdx
  __int64 *v33; // rcx
  int v34; // eax
  _BYTE v35[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v36; // [rsp+58h] [rbp-30h]
  int v37; // [rsp+A0h] [rbp+18h] BYREF

  v35[0] = 0;
  v36 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v35);
  if ( *(_DWORD *)(W32GetUserSessionState(v5, v4) + 58088) && !(unsigned int)AtomicExecutionCheck::GetCount(v7, v6) )
  {
    v37 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 964);
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  ++*(_DWORD *)(UserSessionState + 58088);
  ProcessWin32Process = PsGetProcessWin32Process(a1);
  if ( !ProcessWin32Process )
  {
    W32ProcessImpl = AllocateW32ProcessImpl(a1);
    if ( W32ProcessImpl < 0 )
    {
      CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v37, v12);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v35);
      return (unsigned int)W32ProcessImpl;
    }
    ProcessWin32Process = PsGetProcessWin32Process(a1);
  }
  if ( a2 )
  {
    v18 = *(_QWORD *)(W32GetUserGdiSessionState(v10, v9) + 40);
    if ( PsGetCurrentProcess(v20, v19, v21, v22) != v18 )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 179);
    }
    if ( (*(_DWORD *)(ProcessWin32Process + 12) & 0x20) != 0 )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 180);
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 0x20u;
    v25 = W32GetUserSessionState(v24, v23);
    *(_DWORD *)(v25 + 54352) |= 0x8000000u;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 56744),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        ProcessWin32Process);
    }
    if ( a1 == *(_QWORD *)(W32GetUserGdiSessionState(v27, v26) + 40) )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 192);
    }
    if ( a2 == 2 )
    {
      IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      *(_DWORD *)(ProcessWin32Process + 12) |= 2u;
      if ( IsEnabledDeviceUsageNoInline )
      {
        goto LABEL_38;
      }
      v32 = 0LL;
      v33 = 0LL;
    }
    else
    {
      if ( a2 != 1 )
      {
        v37 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 211);
      }
      v34 = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v32 = 2000LL;
      v33 = (__int64 *)ProcessWin32Process;
      if ( v34 )
      {
        zzzSetStartGlass(ProcessWin32Process, 2000LL);
        goto LABEL_38;
      }
    }
    zzzCalcStartCursorHide(v33, v32);
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(ProcessWin32Process + 808) & 0x10000000) != 0 )
  {
    v37 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 155);
  }
  v15 = *(_DWORD *)(ProcessWin32Process + 12);
  if ( (v15 & 4) != 0 )
  {
    if ( (v15 & 0x20) == 0 )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 161);
    }
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(ProcessWin32Process, v16);
    }
    else
    {
      *(_DWORD *)(ProcessWin32Process + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 1u;
  v17 = *(_KEVENT **)(ProcessWin32Process + 16);
  if ( !v17 )
  {
    goto LABEL_20;
  }
  if ( v17 != (_KEVENT *)-1LL )
  {
    KeSetEvent(v17, 1, 0);
    ObfDereferenceObject(*(PVOID *)(ProcessWin32Process + 16));
LABEL_20:
    *(_QWORD *)(ProcessWin32Process + 16) = -1LL;
  }
LABEL_38:
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v37, v9);
  if ( v35[0] )
  {
    --*(_DWORD *)(v36 + 28);
  }
  return 0LL;
}
