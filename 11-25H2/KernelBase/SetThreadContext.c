/*
 * XREFs of SetThreadContext @ 0x18010B030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadContext(HANDLE hThread, const CONTEXT *lpContext)
{
  int v2; // eax

  v2 = NtSetContextThread(hThread, (PCONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
