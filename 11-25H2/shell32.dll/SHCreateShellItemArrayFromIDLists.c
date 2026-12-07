/*
 * XREFs of SHCreateShellItemArrayFromIDLists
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
