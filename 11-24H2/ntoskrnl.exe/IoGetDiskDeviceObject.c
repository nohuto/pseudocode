/*
 * XREFs of IoGetDiskDeviceObject
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __stdcall IoGetDiskDeviceObject(PDEVICE_OBJECT FileSystemDeviceObject, PDEVICE_OBJECT *DiskDeviceObject)
{
  NTSTATUS v2; // ebx
  KIRQL v5; // bp
  PVPB Vpb; // rcx
  struct _DEVICE_OBJECT *RealDevice; // rcx

  v2 = 0;
  if ( FileSystemDeviceObject->Vpb )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = KeAcquireQueuedSpinLock(9uLL);
  Vpb = FileSystemDeviceObject->DeviceObjectExtension->Vpb;
  if ( Vpb )
  {
    if ( Vpb->ReferenceCount && (Vpb->Flags & 1) != 0 )
    {
      RealDevice = Vpb->RealDevice;
      *DiskDeviceObject = RealDevice;
      ObfReferenceObjectWithTag(RealDevice, 'tlfD');
    }
    else
    {
      v2 = STATUS_VOLUME_DISMOUNTED;
    }
  }
  else
  {
    v2 = STATUS_INVALID_PARAMETER;
  }
  KeReleaseQueuedSpinLock(9uLL, v5);
  return v2;
}
