/*
 * XREFs of SHELL32_GetFileNameFromBrowse
 * Callers:
 *     <none>
 * Callees:
 *     GetFileNameFromBrowse
 */

// attributes: thunk
BOOL __stdcall SHELL32_GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  return GetFileNameFromBrowse(hwnd, pszFilePath, cchFilePath, pszWorkingDir, pszDefExt, pszFilters, pszTitle);
}
