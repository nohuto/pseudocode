/*
 * XREFs of ?FxHandleDriverEntryFailure@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     FxLibraryCommonUnregisterClient
 * Callees:
 *     _guard_dispatch_icall
 *     FxDestroy
 */

void __fastcall FxHandleDriverEntryFailure(_FX_DRIVER_GLOBALS *pFxDriverGlobals)
{
  if ( pFxDriverGlobals->Driver )
  {
    if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "Destroy FxDriver after DriverEntry failure\n");
    }
    pFxDriverGlobals->Driver->DeleteObject(pFxDriverGlobals->Driver);
    FxDestroy(pFxDriverGlobals);
    pFxDriverGlobals->Driver = 0LL;
  }
}
