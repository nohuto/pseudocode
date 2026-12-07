/*
 * XREFs of SHGetIDListFromObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return __imp_SHGetIDListFromObject(punk, ppidl);
}
