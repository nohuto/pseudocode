/*
 * XREFs of GetFileNameFromBrowse @ 0x1802BC1C0
 * Callers:
 *     BrowseForIconFile @ 0x1802462C0 (BrowseForIconFile.c)
 *     SHELL32_GetFileNameFromBrowse @ 0x180303D50 (SHELL32_GetFileNameFromBrowse.c)
 * Callees:
 *     SHGetFileNameFromBrowse @ 0x1802BC4A0 (SHGetFileNameFromBrowse.c)
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  return pszFilePath
      && (int)SHGetFileNameFromBrowse(
                hwnd,
                pszFilePath,
                cchFilePath,
                (unsigned __int16 *)pszWorkingDir,
                (unsigned __int16 *)pszDefExt,
                (unsigned __int16 *)pszFilters,
                (unsigned __int16 *)pszTitle,
                0) >= 0;
}
