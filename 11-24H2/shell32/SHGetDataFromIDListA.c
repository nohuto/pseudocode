/*
 * XREFs of SHGetDataFromIDListA @ 0x1802437F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDataFromIDListA(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  return __imp_SHGetDataFromIDListA(psf, pidl, nFormat, pv, cb);
}
