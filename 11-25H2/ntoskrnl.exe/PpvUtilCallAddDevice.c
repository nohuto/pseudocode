/*
 * XREFs of PpvUtilCallAddDevice
 * Callers:
 *     PnpCallAddDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 */

__int64 __fastcall PpvUtilCallAddDevice(
        PDEVICE_OBJECT TargetDevice,
        struct _DRIVER_OBJECT *DriverObject,
        __int64 a3,
        int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r8

  if ( !PpvUtilVerifierEnabled )
  {
    return guard_dispatch_icall_no_overrides((__int64)DriverObject, TargetDevice);
  }
  VfDevObjPreAddDevice(TargetDevice, DriverObject, a3, a4);
  v8 = guard_dispatch_icall_no_overrides((__int64)DriverObject, TargetDevice);
  VfDevObjPostAddDevice(TargetDevice, DriverObject, v9, a4, v8);
  return v8;
}
