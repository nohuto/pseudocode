/*
 * XREFs of SHParseDisplayName @ 0x180243D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  return __imp_SHParseDisplayName(pszName, pbc, ppidl, sfgaoIn, psfgaoOut);
}
