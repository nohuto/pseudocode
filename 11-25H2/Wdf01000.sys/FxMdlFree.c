/*
 * XREFs of ?FxMdlFree@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 * Callers:
 *     ?ClearFieldsForReuse@FxRequestBase@@QEAAXXZ
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ReleaseAndRestore@FxUsbDeviceControlContext@@UEAAXPEAVFxRequestBase@@@Z
 *     ?ReleaseAndRestore@FxUsbPipeTransferContext@@UEAAXPEAVFxRequestBase@@@Z
 * Callees:
 *     ?FxMdlFreeDebug@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAU_MDL@@@Z
 */

void __fastcall FxMdlFree(_FX_DRIVER_GLOBALS *FxDriverGlobals, _MDL *Mdl)
{
  if ( FxDriverGlobals->FxVerifierOn )
  {
    FxMdlFreeDebug(FxDriverGlobals, Mdl);
  }
  else
  {
    IoFreeMdl(Mdl);
  }
}
