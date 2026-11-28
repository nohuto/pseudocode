/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x180243B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  return __imp_SHGetSetFolderCustomSettings(pfcs, pszPath, dwReadWrite);
}
