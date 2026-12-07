/*
 * XREFs of FsRtlIsDaxVolume
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlIsDaxVolume(PFILE_OBJECT FileObject)
{
  PVPB Vpb; // rax
  struct _DEVICE_OBJECT *DeviceObject; // rax

  Vpb = FileObject->Vpb;
  return Vpb && (DeviceObject = Vpb->DeviceObject) != 0LL && (DeviceObject->Flags & 0x10000000) != 0;
}
