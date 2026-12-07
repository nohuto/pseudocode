/*
 * XREFs of SHEnumerateUnreadMailAccountsW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHEnumerateUnreadMailAccountsW(
        HKEY hKeyUser,
        DWORD dwIndex,
        LPWSTR pszMailAddress,
        int cchMailAddress)
{
  return __imp_SHEnumerateUnreadMailAccountsW(hKeyUser, dwIndex, pszMailAddress, cchMailAddress);
}
