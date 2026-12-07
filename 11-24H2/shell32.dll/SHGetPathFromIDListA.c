/*
 * XREFs of SHGetPathFromIDListA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  return __imp_SHGetPathFromIDListA(pidl, pszPath);
}
