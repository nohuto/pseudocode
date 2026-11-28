/*
 * XREFs of SHSetUnreadMailCountW @ 0x1802407F0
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
