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

WDFCXDEVICE_INIT *__fastcall imp_WdfCxDeviceInitAllocate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit)
{
  _FX_DRIVER_GLOBALS *v2; // rdi
  _FX_DRIVER_GLOBALS *v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rax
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
    WDFCXDEVICE_INIT::_AllocateCxDeviceInit(DeviceInit);
    v5 = v6;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 16) = v4;
      *(_QWORD *)(v6 + 24) = v2;
    }
  }
  return (WDFCXDEVICE_INIT *)v5;
}
