/*
 * XREFs of imp_WdfCxDeviceInitAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllocateCxDeviceInit@WDFCXDEVICE_INIT@@SAPEAU1@PEAUWDFDEVICE_INIT@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     FxValiateCx
 */

FX_POOL **__fastcall imp_WdfCxDeviceInitAllocate(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE_INIT *DeviceInit)
{
  _FX_DRIVER_GLOBALS *v2; // rdi
  _FX_DRIVER_GLOBALS *v4; // rbp
  FX_POOL **v5; // rbx
  FX_POOL **CxDeviceInit; // rax
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck(v2, retaddr);
  }
  v4 = DeviceInit->DriverGlobals;
  v5 = 0LL;
  if ( (int)FxValiateCx(DeviceInit->DriverGlobals, v2) >= 0 && (int)FxVerifierCheckIrqlLevel(v4, 0) >= 0 )
  {
    CxDeviceInit = WDFCXDEVICE_INIT::_AllocateCxDeviceInit(DeviceInit);
    v5 = CxDeviceInit;
    if ( CxDeviceInit )
    {
      CxDeviceInit[2] = (FX_POOL *)v4;
      CxDeviceInit[3] = (FX_POOL *)v2;
    }
  }
  return v5;
}
