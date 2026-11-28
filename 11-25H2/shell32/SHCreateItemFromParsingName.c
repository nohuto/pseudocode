/*
 * XREFs of SHCreateItemFromParsingName @ 0x18023FD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  return __imp_SHCreateItemFromParsingName(pszPath, pbc, riid, ppv);
}
