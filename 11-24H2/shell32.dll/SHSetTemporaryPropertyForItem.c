/*
 * XREFs of SHSetTemporaryPropertyForItem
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
