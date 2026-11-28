/*
 * XREFs of CloseHandle_0 @ 0x1400671BB
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400AC114 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400AC2E0 (-AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
