/*
 * XREFs of WaitForDebugEventEx @ 0x180114C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEventEx(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return WaitForDebugEventWorker(lpDebugEvent, dwMilliseconds, 1);
}
