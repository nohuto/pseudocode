/*
 * XREFs of SHPathPrepareForWriteA @ 0x18025D970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPathPrepareForWriteA(HWND hwnd, IUnknown *punkEnableModless, LPCSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteA(hwnd, punkEnableModless, pszPath, dwFlags);
}
