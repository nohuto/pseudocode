/*
 * XREFs of RegisterOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     OSConvertDeviceHandleToNSHANDLE
 *     RegisterOperationRegionHandler
 */

NTSTATUS __stdcall RegisterOpRegionHandler(
        PDEVICE_OBJECT DeviceObject,
        ULONG AccessType,
        ULONG RegionSpace,
        PACPI_OP_REGION_HANDLER Handler,
        PVOID Context,
        ULONG Flags,
        PVOID *OperationRegionObject)
{
  __int64 *v11; // rcx

  if ( !DeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = (__int64 *)OSConvertDeviceHandleToNSHANDLE((ULONG_PTR)DeviceObject);
  return RegisterOperationRegionHandler(
           v11,
           AccessType,
           RegionSpace,
           (__int64)Handler,
           (__int64)Context,
           (unsigned int **)OperationRegionObject);
}
