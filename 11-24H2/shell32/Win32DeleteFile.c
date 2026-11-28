/*
 * XREFs of Win32DeleteFile @ 0x180244230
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
