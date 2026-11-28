/*
 * XREFs of SHGetUnreadMailCountW @ 0x180243BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetUnreadMailCountW(
        HKEY hKeyUser,
        LPCWSTR pszMailAddress,
        DWORD *pdwCount,
        FILETIME *pFileTime,
        LPWSTR pszShellExecuteCommand,
        int cchShellExecuteCommand)
{
  return __imp_SHGetUnreadMailCountW(
           hKeyUser,
           pszMailAddress,
           pdwCount,
           pFileTime,
           pszShellExecuteCommand,
           cchShellExecuteCommand);
}
