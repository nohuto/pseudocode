/*
 * XREFs of IoAllocateDriverObjectExtension
 * Callers:
 *     DifIoAllocateDriverObjectExtensionWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

NTSTATUS __stdcall IoAllocateDriverObjectExtension(
        PDRIVER_OBJECT DriverObject,
        PVOID ClientIdentificationAddress,
        ULONG DriverObjectExtensionSize,
        PVOID *DriverObjectExtension)
{
  char v4; // si
  struct _DRIVER_OBJECT *Pool2; // rax
  struct _DRIVER_OBJECT *v9; // rbx
  KIRQL v11; // r9
  struct _DRIVER_OBJECT *v12; // r8
  struct _DRIVER_OBJECT *v13; // rdx

  *DriverObjectExtension = 0LL;
  v4 = 0;
  if ( DriverObjectExtensionSize > 0xFFFFFFEF )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2 = (struct _DRIVER_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DriverObjectExtensionSize + 16LL, 'virD');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2->DeviceObject = (PDEVICE_OBJECT)ClientIdentificationAddress;
  v11 = KeAcquireQueuedSpinLock(0xAuLL);
  v12 = DriverObject->DriverExtension[1].DriverObject;
  v13 = v12;
  if ( v12 )
  {
    while ( v13->DeviceObject != ClientIdentificationAddress )
    {
      v13 = *(struct _DRIVER_OBJECT **)&v13->Type;
      if ( !v13 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    *(_QWORD *)&v9->Type = v12;
    v4 = 1;
    DriverObject->DriverExtension[1].DriverObject = v9;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v11);
  if ( v4 )
  {
    *DriverObjectExtension = &v9->Flags;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v9, 0);
    return STATUS_OBJECT_NAME_COLLISION;
  }
}
