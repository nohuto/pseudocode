/*
 * XREFs of SHCreateFileExtractIconW @ 0x180243390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateFileExtractIconW(LPCWSTR pszFile, DWORD dwFileAttributes, const IID *const riid, void **ppv)
{
  return __imp_SHCreateFileExtractIconW(pszFile, dwFileAttributes, riid, ppv);
}
