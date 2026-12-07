/*
 * XREFs of PoSetSystemWakeDevice
 * Callers:
 *     <none>
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopUpdateWakeSource
 */

void PoSetSystemWakeDevice(PDEVICE_OBJECT DeviceObject)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v2; // rbx

  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(DeviceObject, 'rIoP');
  v2 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    PopUpdateWakeSource(DeviceAttachmentBaseRefWithTag);
    ObfDereferenceObjectWithTag(v2, 'rIoP');
  }
}
