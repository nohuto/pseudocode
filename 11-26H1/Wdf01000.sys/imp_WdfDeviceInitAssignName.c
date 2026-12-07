/*
 * XREFs of imp_WdfDeviceInitAssignName
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignName@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall imp_WdfDeviceInitAssignName(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *DeviceName)
{
  __int64 result; // rax
  unsigned int v6; // r9d
  FxString *v7; // rcx
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  result = FxVerifierCheckIrqlLevel(DeviceInit->DriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    if ( DeviceName )
    {
      result = FxValidateUnicodeString(DeviceInit->DriverGlobals, DeviceName);
      if ( (int)result >= 0 )
      {
        return WDFDEVICE_INIT::AssignName(DeviceInit, DeviceInit->DriverGlobals, DeviceName, v6);
      }
    }
    else
    {
      v7 = DeviceInit->DeviceName;
      if ( v7 )
      {
        v7->Release(v7, 0LL, 232, "minkernel\\wdf\\framework\\shared\\core\\fxdeviceinitapi.cpp");
        DeviceInit->DeviceName = 0LL;
      }
      if ( DeviceInit->InitType == FxDeviceInitTypePdo )
      {
        DeviceInit->Characteristics |= 0x80u;
      }
      return 0LL;
    }
  }
  return result;
}
