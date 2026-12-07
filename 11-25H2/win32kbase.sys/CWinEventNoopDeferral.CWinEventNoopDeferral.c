/*
 * XREFs of ??0CWinEventNoopDeferral@@QEAA@XZ
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 *     xxxInitProcessInfo
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CWinEventNoopDeferral *__fastcall CWinEventNoopDeferral::CWinEventNoopDeferral(CWinEventNoopDeferral *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  if ( *(_DWORD *)(W32GetUserSessionState(this, a2) + 58088) && !(unsigned int)AtomicExecutionCheck::GetCount() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 964);
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  ++*(_DWORD *)(UserSessionState + 58088);
  return this;
}
