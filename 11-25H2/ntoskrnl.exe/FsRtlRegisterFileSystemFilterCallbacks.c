/*
 * XREFs of FsRtlRegisterFileSystemFilterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

NTSTATUS __stdcall FsRtlRegisterFileSystemFilterCallbacks(
        struct _DRIVER_OBJECT *FilterDriverObject,
        PFS_FILTER_CALLBACKS Callbacks)
{
  PDRIVER_EXTENSION DriverExtension; // rsi
  DRIVER_ADD_DEVICE *Pool2; // rax
  DRIVER_ADD_DEVICE *v5; // rdi
  NTSTATUS result; // eax

  if ( !FilterDriverObject || !Callbacks )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DriverExtension = FilterDriverObject->DriverExtension;
  Pool2 = (DRIVER_ADD_DEVICE *)ExAllocatePool2(
                                 POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                 Callbacks->SizeOfFsFilterCallbacks,
                                 'gmSF');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, Callbacks, Callbacks->SizeOfFsFilterCallbacks);
  result = 0;
  DriverExtension[1].AddDevice = v5;
  return result;
}
