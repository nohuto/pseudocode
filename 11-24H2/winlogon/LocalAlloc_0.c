/*
 * XREFs of LocalAlloc_0 @ 0x140067264
 * Callers:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400AC410 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
