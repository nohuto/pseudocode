/*
 * XREFs of SHGetPathFromIDListW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  return __imp_SHGetPathFromIDListW(pidl, pszPath);
}
