/*
 * XREFs of IoGetAttachedDevice
 * Callers:
 *     FsRtlQueryOpen
 *     IoAdjustStackSizeForRedirection
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCloseFile
 *     IopDeleteFile
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 *     IopXxxControlFile
 *     NtQueryInformationFile
 *     NtSetInformationFile
 *     NtUnlockFile
 *     PipSendGuestAssignedNotification
 *     VfFilterAttach
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDevice(PDEVICE_OBJECT DeviceObject)
{
  struct _DEVICE_OBJECT *AttachedDevice; // rdx
  PDEVICE_OBJECT result; // rax

  AttachedDevice = DeviceObject->AttachedDevice;
  if ( !AttachedDevice )
  {
    return DeviceObject;
  }
  do
  {
    result = AttachedDevice;
    AttachedDevice = AttachedDevice->AttachedDevice;
  }
  while ( AttachedDevice );
  return result;
}
