/*
 * XREFs of SHSetInstanceExplorerStub @ 0x18029D900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorerStub(IUnknown *punk)
{
  SetProcessReference(punk);
}
