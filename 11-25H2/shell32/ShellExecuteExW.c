/*
 * XREFs of ShellExecuteExW @ 0x180240A10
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
