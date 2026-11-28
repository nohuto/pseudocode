/*
 * XREFs of GetLastError_0 @ 0x1400671AF
 * Callers:
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400AC3A0 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400AC410 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400AC584 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
