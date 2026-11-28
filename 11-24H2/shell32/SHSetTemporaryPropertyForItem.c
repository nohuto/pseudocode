/*
 * XREFs of SHSetTemporaryPropertyForItem @ 0x180243EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        const PROPVARIANT *const propvar)
{
  return __imp_SHSetTemporaryPropertyForItem(psi, propkey, propvar);
}
