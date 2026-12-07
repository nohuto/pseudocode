/*
 * XREFs of LibraryUnregisterClient
 * Callers:
 *     <none>
 * Callees:
 *     FxLibraryCommonUnregisterClient
 */

__int64 __fastcall LibraryUnregisterClient(_WDF_BIND_INFO *Info, _WDF_DRIVER_GLOBALS *WdfDriverGlobalsParam)
{
  return FxLibraryCommonUnregisterClient(Info, WdfDriverGlobalsParam);
}
