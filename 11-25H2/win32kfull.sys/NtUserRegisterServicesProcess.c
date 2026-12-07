/*
 * XREFs of NtUserRegisterServicesProcess
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterServicesProcess(int a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 19640);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056) + 2280LL) || !(unsigned __int8)HasTcbPrivilege() )
  {
    UserSetLastError(5);
  }
  else
  {
    v2 = 1LL;
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056);
    *(_DWORD *)(v8 + 2280) = a1;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
