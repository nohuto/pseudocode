/*
 * XREFs of IoGetDeviceAttachmentBaseRef
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     IoWMIDeviceObjectToInstanceName
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PipSetDevNodeStateFlags
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 * Callees:
 *     IopGetDeviceAttachmentBase
 *     KeAcquireQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetDeviceAttachmentBaseRef(PDEVICE_OBJECT DeviceObject)
{
  unsigned __int64 v2; // rdi
  struct _DEVICE_OBJECT *DeviceAttachmentBase; // rbx

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceAttachmentBase = (struct _DEVICE_OBJECT *)IopGetDeviceAttachmentBase(DeviceObject);
  ObfReferenceObjectWithTag(DeviceAttachmentBase, 'tlfD');
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
  return DeviceAttachmentBase;
}
