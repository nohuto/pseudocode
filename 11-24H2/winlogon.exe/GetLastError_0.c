/*
 * XREFs of GetLastError_0
 * Callers:
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z
 *     ?AicpStartAIS@@YAKK@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
