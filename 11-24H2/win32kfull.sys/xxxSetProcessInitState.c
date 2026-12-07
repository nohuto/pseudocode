/*
 * XREFs of ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 * Callees:
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 */

__int64 __fastcall xxxSetProcessInitState(AtomicExecutionCheck *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 ProcessWin32Process; // rdi
  int W32ProcessImpl; // ebx
  int v16; // eax
  _KEVENT *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // bl
  char v28; // r15
  __int64 v29; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v31; // edx
  __int64 *v32; // rcx
  int v33; // eax
  char v34[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 CurrentThreadWin32Thread; // [rsp+58h] [rbp-30h]
  int v36; // [rsp+A0h] [rbp+18h] BYREF

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v5, v4);
  v6 = CurrentThreadWin32Thread;
  v34[0] = 1;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( *(_DWORD *)(W32GetUserSessionState(v7) + 58088) && !(unsigned int)AtomicExecutionCheck::GetCount(v9, v8) )
  {
    v36 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 952);
  }
  UserSessionState = W32GetUserSessionState(v9);
  ++*(_DWORD *)(UserSessionState + 58088);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)a1);
  if ( !ProcessWin32Process )
  {
    W32ProcessImpl = AllocateW32ProcessImpl((__int64)a1);
    if ( W32ProcessImpl < 0 )
    {
      CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v36);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
      return (unsigned int)W32ProcessImpl;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)a1);
  }
  if ( a2 )
  {
    v18 = *(_QWORD *)(W32GetUserGdiSessionState(v12, v11) + 40);
    if ( PsGetCurrentProcess(v20, v19, v21, v22) != v18 )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 179);
    }
    if ( (*(_DWORD *)(ProcessWin32Process + 12) & 0x20) != 0 )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 180);
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 0x20u;
    v24 = W32GetUserSessionState(v23);
    *(_DWORD *)(v24 + 54352) |= 0x8000000u;
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 56744),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        ProcessWin32Process);
    }
    if ( a1 == *(AtomicExecutionCheck **)(W32GetUserGdiSessionState(v26, v25) + 40) )
    {
      v36 = 0x20000;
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
      v31 = 0;
      v32 = 0LL;
    }
    else
    {
      if ( a2 != 1 )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 211);
      }
      v33 = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v31 = 2000;
      v32 = (__int64 *)ProcessWin32Process;
      if ( v33 )
      {
        zzzSetStartGlass(ProcessWin32Process, 2000);
        goto LABEL_38;
      }
    }
    zzzCalcStartCursorHide(v32, v31);
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(ProcessWin32Process + 808) & 0x10000000) != 0 )
  {
    v36 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 155);
  }
  v16 = *(_DWORD *)(ProcessWin32Process + 12);
  if ( (v16 & 4) != 0 )
  {
    if ( (v16 & 0x20) == 0 )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 161);
    }
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(ProcessWin32Process);
    }
    else
    {
      *(_DWORD *)(ProcessWin32Process + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0);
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
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v36);
  --*(_DWORD *)(v6 + 28);
  return 0LL;
}
