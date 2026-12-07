/*
 * XREFs of PathMakeUniqueName
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return __imp_PathMakeUniqueName(pszUniqueName, cchMax, pszTemplate, pszLongPlate, pszDir);
}
