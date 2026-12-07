/*
 * XREFs of SHGetIDListFromObject_0
 * Callers:
 *     SimpleToRealIDListWithContext
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
