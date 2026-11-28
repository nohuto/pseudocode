/*
 * XREFs of StgMakeUniqueName @ 0x180240B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  return __imp_StgMakeUniqueName(pstgParent, pszFileSpec, grfMode, riid, ppv);
}
