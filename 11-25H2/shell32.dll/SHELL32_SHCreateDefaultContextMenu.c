/*
 * XREFs of SHELL32_SHCreateDefaultContextMenu
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  return SHCreateDefaultContextMenu(pdcm, riid, ppv);
}
