/*
 * XREFs of SHCreateShellItemArrayFromIDLists @ 0x18023FEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromIDLists(UINT cidl, LPCITEMIDLIST *rgpidl, IShellItemArray **ppsiItemArray)
{
  return __imp_SHCreateShellItemArrayFromIDLists(cidl, rgpidl, ppsiItemArray);
}
