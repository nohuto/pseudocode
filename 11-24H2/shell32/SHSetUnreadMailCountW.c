/*
 * XREFs of SHSetUnreadMailCountW @ 0x180243ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetUnreadMailCountW(LPCWSTR pszMailAddress, DWORD dwCount, LPCWSTR pszShellExecuteCommand)
{
  return __imp_SHSetUnreadMailCountW(pszMailAddress, dwCount, pszShellExecuteCommand);
}
