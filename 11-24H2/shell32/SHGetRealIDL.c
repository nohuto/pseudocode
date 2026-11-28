/*
 * XREFs of SHGetRealIDL @ 0x180243B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return __imp_SHGetRealIDL(psf, pidlSimple, ppidlReal);
}
