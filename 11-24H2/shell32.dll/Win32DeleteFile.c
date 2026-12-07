/*
 * XREFs of Win32DeleteFile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall Win32DeleteFile(PCWSTR pszPath)
{
  return __imp_Win32DeleteFile(pszPath);
}
