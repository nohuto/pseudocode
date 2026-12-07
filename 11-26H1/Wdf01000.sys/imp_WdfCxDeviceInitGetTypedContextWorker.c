/*
 * XREFs of imp_WdfCxDeviceInitGetTypedContextWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectGetTypedContext@@YAPEAXPEAVFxObject@@PEBU_WDF_OBJECT_CONTEXT_TYPE_INFO@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     FxValiateCx
 */

char *__fastcall imp_WdfCxDeviceInitGetTypedContextWorker(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _WDF_OBJECT_CONTEXT_TYPE_INFO *TypeInfo)
{
  _FX_DRIVER_GLOBALS *v3; // rcx
  __int64 v4; // rbx
  FxUserObject *CxContextObject; // rcx
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  v4 = 0LL;
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  if ( (int)FxValiateCx(DeviceInit->DriverGlobals, v3) >= 0 )
  {
    CxContextObject = DeviceInit->CxContextObject;
    if ( CxContextObject )
    {
      return FxObjectGetTypedContext(CxContextObject, TypeInfo);
    }
  }
  return (char *)v4;
}
