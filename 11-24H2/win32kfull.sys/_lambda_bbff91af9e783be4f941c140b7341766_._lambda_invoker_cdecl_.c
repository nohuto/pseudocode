/*
 * XREFs of _lambda_bbff91af9e783be4f941c140b7341766_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeDTForMMCSS@Win32k@InputTraceLogging@@SAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxClientEnableMMCSS
 */

__int64 __fastcall lambda_bbff91af9e783be4f941c140b7341766_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v2 = PtiCurrent(a1, a2);
  if ( v2 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v3) + 56048) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1043);
  }
  InputTraceLogging::Win32k::WakeDTForMMCSS();
  UserSessionState = W32GetUserSessionState(v4);
  return xxxClientEnableMMCSS((**(_DWORD **)(UserSessionState + 21056) >> 12) & 1);
}
