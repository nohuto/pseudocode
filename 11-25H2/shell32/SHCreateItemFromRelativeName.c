/*
 * XREFs of SHCreateItemFromRelativeName @ 0x18023FD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHCreateItemFromRelativeName(psiParent, pszName, pbc, riid, ppv);
}
