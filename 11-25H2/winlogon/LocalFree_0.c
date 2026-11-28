/*
 * XREFs of LocalFree_0 @ 0x1400674F0
 * Callers:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400ABE10 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
