/*
 * XREFs of CloseHandle_0
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
