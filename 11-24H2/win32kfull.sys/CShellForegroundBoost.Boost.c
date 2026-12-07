/*
 * XREFs of ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 *     ?Store@CProcessAsPid@@QEAA_NPEAU_EPROCESS@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::Boost(PULONG_PTR PushLock, struct _EPROCESS **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // r15
  __int64 v15; // rax

  if ( !(unsigned int)IsShellProcess((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 109);
  }
  W32AcquirePushLockExclusiveEx(PushLock, 0);
  if ( CProcessAsPid::IsValid((CProcessAsPid *)(PushLock + 1), v4, v5, v6) )
  {
    if ( (struct _EPROCESS **)CProcessAsPid::GetProcessInfo((CProcessAsPid *)(PushLock + 1), v7, v8, v9) != a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 115);
    }
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xAu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
  }
  else
  {
    PushLock[1] = 0LL;
    PushLock[2] = 0LL;
    PushLock[3] = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56744),
        4u,
        2u,
        0xBu,
        &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
    }
    CProcessAsPid::Store((CProcessAsPid *)(PushLock + 1), *a2);
    ForegroundBoost::SetForegroundPriority((__int64)a2, 1LL, 4LL);
    PushLock[3] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)PushLock, 0);
}
