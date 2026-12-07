/*
 * XREFs of ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::DeBoost(PULONG_PTR PushLock, struct tagPROCESSINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  struct tagPROCESSINFO *ProcessInfo; // rbp
  char v9; // di
  char v10; // r14
  __int64 UserSessionState; // rax

  if ( !(unsigned int)IsShellProcess((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 137);
  }
  W32AcquirePushLockExclusiveEx(PushLock, 0);
  ProcessInfo = (struct tagPROCESSINFO *)CProcessAsPid::GetProcessInfo((CProcessAsPid *)(PushLock + 1), v4, v5, v6);
  if ( ProcessInfo )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v7 = WPP_GLOBAL_Control->Flags[0], (v7 & 2) == 0)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v7, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xCu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
    if ( a2 != ProcessInfo )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 145);
    }
    ForegroundBoost::SetForegroundPriority((__int64)ProcessInfo, 0LL, 4LL);
  }
  PushLock[1] = 0LL;
  PushLock[2] = 0LL;
  PushLock[3] = 0LL;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)PushLock, 0);
}
