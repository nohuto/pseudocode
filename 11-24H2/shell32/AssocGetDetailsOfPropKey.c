/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x18023B550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  return __imp_AssocGetDetailsOfPropKey(psf, pidl, pkey, pv, pfFoundPropKey);
}
