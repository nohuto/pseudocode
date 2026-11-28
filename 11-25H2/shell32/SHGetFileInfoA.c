/*
 * XREFs of SHGetFileInfoA @ 0x180240190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD_PTR __stdcall SHGetFileInfoA(
        LPCSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOA *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  return __imp_SHGetFileInfoA(pszPath, dwFileAttributes, psfi, cbFileInfo, uFlags);
}
