/*
 * XREFs of SHPathPrepareForWriteW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
HRESULT __stdcall SHPathPrepareForWriteW(HWND hwnd, IUnknown *punkEnableModless, LPCWSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteW(
           (__int64)hwnd,
           (__int64)punkEnableModless,
           (__int64)pszPath,
           *(__int64 *)&dwFlags);
}
