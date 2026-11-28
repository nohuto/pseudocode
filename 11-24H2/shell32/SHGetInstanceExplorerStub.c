/*
 * XREFs of SHGetInstanceExplorerStub @ 0x180235760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetInstanceExplorerStub(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
