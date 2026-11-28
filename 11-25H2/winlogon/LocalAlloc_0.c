/*
 * XREFs of LocalAlloc_0 @ 0x1400674E4
 * Callers:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400ABE10 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
