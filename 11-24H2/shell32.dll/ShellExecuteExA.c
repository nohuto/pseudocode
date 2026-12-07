/*
 * XREFs of ShellExecuteExA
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
