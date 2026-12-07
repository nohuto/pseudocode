/*
 * XREFs of SHGetPathFromIDListW_0
 * Callers:
 *     ILIsEqualByPath
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListW_0(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  return SHGetPathFromIDListW(pidl, pszPath);
}
