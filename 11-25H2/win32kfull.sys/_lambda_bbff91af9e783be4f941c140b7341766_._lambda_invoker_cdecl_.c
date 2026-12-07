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

__int64 lambda_bbff91af9e783be4f941c140b7341766_::_lambda_invoker_cdecl_()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v0 = PtiCurrent();
  if ( v0 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v2, v1) + 56048) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1043);
  }
  InputTraceLogging::Win32k::WakeDTForMMCSS();
  UserSessionState = W32GetUserSessionState(v4, v3);
  return xxxClientEnableMMCSS((**(_DWORD **)(UserSessionState + 21056) >> 12) & 1);
}
