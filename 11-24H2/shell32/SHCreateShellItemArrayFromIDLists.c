/*
 * XREFs of SHCreateShellItemArrayFromIDLists @ 0x180243590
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
