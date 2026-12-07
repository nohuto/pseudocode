/*
 * XREFs of imp_WdfCxDeviceInitAllocateContext
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxUserObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     FxValiateCx
 */

__int64 __fastcall imp_WdfCxDeviceInitAllocateContext(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        _WDF_OBJECT_ATTRIBUTES *ContextAttributes,
        void **Context)
{
  _FX_DRIVER_GLOBALS *v4; // rbx
  __int64 result; // rax
  unsigned int v9; // r9d
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  result = FxValiateCx(DeviceInit->DriverGlobals, v4);
  if ( (int)result >= 0 )
  {
    if ( DeviceInit->CxContextObject )
    {
      return FxObjectAllocateContext((FX_POOL *)DeviceInit->CxContextObject, ContextAttributes, 0, Context);
    }
    result = FxUserObject::_Create(v4, 0LL, &DeviceInit->CxContextObject, v9);
    if ( (int)result >= 0 )
    {
      return FxObjectAllocateContext((FX_POOL *)DeviceInit->CxContextObject, ContextAttributes, 0, Context);
    }
  }
  return result;
}
