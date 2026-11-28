/*
 * XREFs of CreateEventW_0 @ 0x14006740A
 * Callers:
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400AC3A0 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW_0(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
