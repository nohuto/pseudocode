/*
 * XREFs of LocalAlloc_0
 * Callers:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
