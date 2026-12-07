/*
 * XREFs of ??1CWinEventNoopDeferral@@QEAA@XZ
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CWinEventNoopDeferral::~CWinEventNoopDeferral(CWinEventNoopDeferral *this)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  UserSessionState = W32GetUserSessionState(this);
  v2 = 0LL;
  if ( !*(_DWORD *)(UserSessionState + 58088) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 958);
  }
  v3 = W32GetUserSessionState(v2);
  --*(_DWORD *)(v3 + 58088);
}
