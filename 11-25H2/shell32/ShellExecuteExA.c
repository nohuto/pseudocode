/*
 * XREFs of ShellExecuteExA @ 0x1802409F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ShellExecuteExA(SHELLEXECUTEINFOA *pExecInfo)
{
  return __imp_ShellExecuteExA(pExecInfo);
}
