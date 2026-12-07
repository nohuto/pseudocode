/*
 * XREFs of ??1CWinEventNoopDeferral@@QEAA@XZ
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CWinEventNoopDeferral::~CWinEventNoopDeferral(CWinEventNoopDeferral *this, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  v4 = 0LL;
  if ( !*(_DWORD *)(UserSessionState + 58088) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 970);
  }
  v5 = W32GetUserSessionState(v4, v3);
  --*(_DWORD *)(v5 + 58088);
}
