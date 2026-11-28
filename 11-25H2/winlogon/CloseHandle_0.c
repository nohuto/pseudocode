/*
 * XREFs of CloseHandle_0 @ 0x14006743B
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400ABB14 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400ABCE0 (-AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
