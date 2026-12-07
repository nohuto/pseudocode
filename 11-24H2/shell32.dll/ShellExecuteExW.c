/*
 * XREFs of ShellExecuteExW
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
