/*
 * XREFs of IoRegisterShutdownNotification
 * Callers:
 *     DifIoRegisterShutdownNotificationWrapper
 *     RawInitialize
 *     WmipDriverEntry
 * Callees:
 *     ExAllocatePool2
 *     IopInterlockedInsertHeadList
 *     IopLogAuditIoRegisterNotificationEvent
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall IoRegisterShutdownNotification(PDEVICE_OBJECT DeviceObject)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'hSoI');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2[2] = DeviceObject;
  PsReferenceSiloContext(DeviceObject);
  IopInterlockedInsertHeadList((__int64 *)&IopNotifyShutdownQueueHead, v3);
  DeviceObject->Flags |= 0x800u;
  IopLogAuditIoRegisterNotificationEvent(&KERNEL_AUDIT_API_IOREGISTERSHUTDOWNNOTIFICATION, (__int64)DeviceObject);
  return 0;
}
