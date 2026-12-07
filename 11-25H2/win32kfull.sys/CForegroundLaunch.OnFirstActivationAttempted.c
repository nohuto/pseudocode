/*
 * XREFs of ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     _anonymous_namespace_::RemoveForegroundActivate
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::OnFirstActivationAttempted(CForegroundLaunch *this)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct tagPROCESSINFO *v6; // rdi
  int v7; // r15d
  char v8; // bp
  char v9; // bl
  char v10; // r14
  __int64 UserSessionState; // rax
  unsigned int i; // r14d
  char *v13; // rbx
  char v14; // r14
  __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 694);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v6 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v6 = (struct tagPROCESSINFO *)(v3 & CurrentProcessWin32Process);
  }
  if ( (*((_DWORD *)v6 + 3) & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 697);
  }
  v7 = *((_DWORD *)v6 + 14);
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x26u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v7);
  }
  for ( i = 0; i < 0xA; ++i )
  {
    v13 = (char *)this + 32 * i + 96;
    if ( (struct tagPROCESSINFO *)CProcessAsPid::GetProcessInfo((CProcessAsPid *)v13, v3, v4, v5) == v6 )
    {
      if ( *((_DWORD *)v13 + 5) == 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
          LODWORD(v16) = v7;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v14,
            *(void **)(v15 + 56744),
            4u,
            2u,
            0x27u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
            v16);
        }
        CForegroundLaunch::_ApplyBoost((__int64)this, (__int64)v6, 0);
        *(_QWORD *)v13 = 0LL;
        *((_QWORD *)v13 + 1) = 0LL;
        *((_QWORD *)v13 + 2) = 0LL;
        *((_QWORD *)v13 + 3) = 0LL;
      }
      break;
    }
  }
  CForegroundLaunch::_AppStarting_Clear(this, v6);
  W32ReleasePushLockExclusiveEx(this, 0);
}
