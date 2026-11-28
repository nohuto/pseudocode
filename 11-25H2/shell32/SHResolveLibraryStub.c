/*
 * XREFs of SHResolveLibraryStub @ 0x18029F3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHResolveLibraryStub(IShellItem *psiLibrary)
{
  return SHResolveLibrary(psiLibrary);
}
