/*
 * XREFs of ?AddDevice@FxDriver@@CAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?GetFxDriver@FxDriver@@SAPEAV1@PEAU_DRIVER_OBJECT@@@Z
 */

__int64 __fastcall FxDriver::AddDevice(_DRIVER_OBJECT *DriverObject, _DEVICE_OBJECT *PhysicalDeviceObject)
{
  FxDriver *FxDriver; // rax

  FxDriver = FxDriver::GetFxDriver(DriverObject);
  if ( FxDriver )
  {
    return FxDriver::AddDevice(FxDriver, PhysicalDeviceObject);
  }
  else
  {
    return 3221225473LL;
  }
}
