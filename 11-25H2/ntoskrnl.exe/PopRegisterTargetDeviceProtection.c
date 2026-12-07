/*
 * XREFs of PopRegisterTargetDeviceProtection
 * Callers:
 *     PopAssociatePowerLimitRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetDeviceObjectPointer
 *     IoGetDeviceProperty
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 */

__int64 __fastcall PopRegisterTargetDeviceProtection(char *Context)
{
  PVOID *NotificationEntry; // r12
  bool v3; // zf
  NTSTATUS DeviceProperty; // ebx
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rdi
  PVOID Pool2; // rsi
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG BufferLength; // [rsp+80h] [rbp+30h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp+38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+40h] BYREF

  BufferLength = 0;
  NotificationEntry = (PVOID *)(Context + 64);
  DeviceObject = 0LL;
  FileObject = 0LL;
  v3 = *((_QWORD *)Context + 8) == 0LL;
  DestinationString = 0LL;
  if ( v3 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*((PDEVICE_OBJECT *)Context + 7));
    if ( IoGetDeviceProperty(DeviceAttachmentBaseRef, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'mlPP');
      if ( Pool2 )
      {
        DeviceProperty = IoGetDeviceProperty(
                           DeviceAttachmentBaseRef,
                           DevicePropertyPhysicalDeviceObjectName,
                           BufferLength,
                           Pool2,
                           &BufferLength);
        if ( DeviceProperty >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
          DeviceProperty = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &FileObject, &DeviceObject);
          if ( DeviceProperty >= 0 )
          {
            DeviceProperty = IoRegisterPlugPlayNotification(
                               EventCategoryTargetDeviceChange,
                               0,
                               FileObject,
                               DeviceObject->DriverObject,
                               PopPowerLimitPnpNotification,
                               Context,
                               NotificationEntry);
          }
          if ( FileObject )
          {
            ObfDereferenceObject(FileObject);
          }
        }
        ExFreePoolWithTag(Pool2, 'mlPP');
      }
      else
      {
        DeviceProperty = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      DeviceProperty = STATUS_UNSUCCESSFUL;
    }
    if ( DeviceAttachmentBaseRef )
    {
      ObfDereferenceObject(DeviceAttachmentBaseRef);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)DeviceProperty;
}
