/*
 * XREFs of WaitForSingleObject_0 @ 0x1400671A3
 * Callers:
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z @ 0x1400AC30C (-AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
