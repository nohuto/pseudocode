/*
 * XREFs of ShellExecuteExW @ 0x1802440F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  return __imp_ShellExecuteExW(pExecInfo);
}
