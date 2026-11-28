/*
 * XREFs of SHSetFolderPathAStub @ 0x18029F3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathAStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCSTR pszPath)
{
  return SHSetFolderPathA(csidl, hToken, dwFlags, pszPath);
}
