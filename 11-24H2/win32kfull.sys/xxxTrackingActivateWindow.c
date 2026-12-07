/*
 * XREFs of ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     xxxActiveWindowTracking
 * Callees:
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall xxxTrackingActivateWindow(struct tagWND *a1)
{
  bool result; // al
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rax

  if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 54356) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3658);
  }
  result = IsForegroundWindow(a1);
  if ( !result )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 20064);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) == v4 )
    {
      UserSessionState = W32GetUserSessionState(v4);
      return anonymous_namespace_::xxxLocalActivateWindow(
               a1,
               0LL,
               ~(unsigned __int16)(*(_DWORD *)(UserSessionState + 54356) >> 5) & 2);
    }
    else
    {
      v6 = W32GetUserSessionState(v4);
      return (unsigned int)xxxSetForegroundWindow2(a1, 0LL, ~(unsigned __int8)(*(_DWORD *)(v6 + 54356) >> 4) & 4 | 2u) != 0;
    }
  }
  return result;
}
