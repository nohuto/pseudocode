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
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 19587);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 2280LL) || !(unsigned __int8)HasTcbPrivilege() )
  {
    UserSetLastError(5);
  }
  else
  {
    v2 = 1LL;
    v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
    *(_DWORD *)(v6 + 2280) = a1;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v2;
}
