/*
 * XREFs of SHGetFolderPathAndSubDirAStub @ 0x18029D7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAndSubDirAStub(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCSTR pszSubDir,
        LPSTR pszPath)
{
  return SHGetFolderPathAndSubDirA(hwnd, csidl, hToken, dwFlags, pszSubDir, pszPath);
}
