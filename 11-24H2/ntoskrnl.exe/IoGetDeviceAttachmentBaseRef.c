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
  __int64 v4; // rdx

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceAttachmentBase = (struct _DEVICE_OBJECT *)IopGetDeviceAttachmentBase((__int64)DeviceObject);
  ObfReferenceObjectWithTag(DeviceAttachmentBase, 'tlfD');
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = v2;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v2);
  return DeviceAttachmentBase;
}
