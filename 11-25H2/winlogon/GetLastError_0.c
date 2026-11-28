/*
 * XREFs of GetLastError_0 @ 0x14006742F
 * Callers:
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400ABDA0 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400ABE10 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400ABF84 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
