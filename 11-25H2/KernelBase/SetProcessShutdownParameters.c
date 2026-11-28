/*
 * XREFs of SetProcessShutdownParameters @ 0x1800FD850
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CsrBasepSetProcessShutdownParam @ 0x1800FD87C (CsrBasepSetProcessShutdownParam.c)
 */

BOOL __stdcall SetProcessShutdownParameters(DWORD dwLevel, DWORD dwFlags)
{
  NTSTATUS v2; // eax

  v2 = CsrBasepSetProcessShutdownParam(dwLevel, dwFlags);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
