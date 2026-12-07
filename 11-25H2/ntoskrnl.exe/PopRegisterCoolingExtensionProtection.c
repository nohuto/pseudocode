/*
 * XREFs of PopRegisterCoolingExtensionProtection
 * Callers:
 *     PopAssociateThermalRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetDeviceInterfaces
 *     IoGetDeviceObjectPointer
 *     IoGetDeviceProperty
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObject
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PopRegisterCoolingExtensionProtection(char *Context)
{
  NTSTATUS DeviceProperty; // ebx
  PVOID *NotificationEntry; // r13
  PZZWSTR v4; // r14
  PFILE_OBJECT v5; // rdi
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // r12
  PVOID Pool2; // r15
  NTSTATUS DeviceInterfaces; // eax
  PDRIVER_OBJECT DriverObject; // r9
  void *v10; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING ObjectName; // [rsp+50h] [rbp-18h] BYREF
  ULONG BufferLength; // [rsp+B0h] [rbp+48h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp+50h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+C0h] [rbp+58h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp+60h] BYREF

  DeviceProperty = 0;
  NotificationEntry = (PVOID *)(Context + 72);
  BufferLength = 0;
  v4 = 0LL;
  DeviceObject = 0LL;
  v5 = 0LL;
  SymbolicLinkList = 0LL;
  DeviceAttachmentBaseRef = 0LL;
  FileObject = 0LL;
  Pool2 = 0LL;
  ObjectName = 0LL;
  DestinationString = 0LL;
  if ( !*((_QWORD *)Context + 9) )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*((PDEVICE_OBJECT *)Context + 8));
    if ( IoGetDeviceProperty(DeviceAttachmentBaseRef, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &BufferLength) != STATUS_BUFFER_TOO_SMALL )
    {
      DeviceProperty = STATUS_UNSUCCESSFUL;
      goto LABEL_20;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'loCP');
    if ( !Pool2 )
    {
      DeviceProperty = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_20;
    }
    DeviceProperty = IoGetDeviceProperty(
                       DeviceAttachmentBaseRef,
                       DevicePropertyPhysicalDeviceObjectName,
                       BufferLength,
                       Pool2,
                       &BufferLength);
    if ( DeviceProperty >= 0 )
    {
      if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
      {
        RtlInitUnicodeString((PUNICODE_STRING)Context + 12, (PCWSTR)Pool2);
        Pool2 = 0LL;
        DeviceProperty = IoGetDeviceObjectPointer((PUNICODE_STRING)Context + 12, 0x1F01FFu, &FileObject, &DeviceObject);
        if ( DeviceProperty >= 0 )
        {
          v5 = FileObject;
          *((_QWORD *)Context + 26) = FileObject;
          DeviceInterfaces = IoGetDeviceInterfaces(
                               &GUID_DEVINTERFACE_THERMAL_COOLING,
                               DeviceAttachmentBaseRef,
                               0,
                               &SymbolicLinkList);
          v4 = SymbolicLinkList;
          if ( DeviceInterfaces >= 0 )
          {
            if ( *SymbolicLinkList )
            {
              RtlInitUnicodeString(&DestinationString, SymbolicLinkList);
              DeviceProperty = RtlDuplicateUnicodeString(1u, &DestinationString, (PUNICODE_STRING)Context + 11);
              if ( DeviceProperty < 0 )
              {
                goto LABEL_20;
              }
            }
          }
          goto LABEL_15;
        }
      }
      else
      {
        RtlInitUnicodeString(&ObjectName, (PCWSTR)Pool2);
        DeviceProperty = IoGetDeviceObjectPointer(&ObjectName, 0x1F01FFu, &FileObject, &DeviceObject);
        if ( DeviceProperty >= 0 )
        {
          v5 = FileObject;
LABEL_15:
          if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
          {
            DriverObject = PnpDriverObject;
          }
          else
          {
            DriverObject = DeviceObject->DriverObject;
          }
          DeviceProperty = IoRegisterPlugPlayNotification(
                             EventCategoryTargetDeviceChange,
                             0,
                             v5,
                             DriverObject,
                             PopCoolingExtensionPnpNotification,
                             Context,
                             NotificationEntry);
          goto LABEL_20;
        }
      }
      v5 = FileObject;
    }
  }
LABEL_20:
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( DeviceProperty < 0 )
    {
      RtlFreeAnsiString((PUNICODE_STRING)Context + 11);
      v10 = (void *)*((_QWORD *)Context + 25);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'loCP');
        *((_OWORD *)Context + 12) = 0LL;
      }
      if ( v5 )
      {
        ObfDereferenceObject(v5);
        *((_QWORD *)Context + 26) = 0LL;
      }
    }
  }
  else if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'loCP');
  }
  if ( DeviceAttachmentBaseRef )
  {
    ObfDereferenceObject(DeviceAttachmentBaseRef);
  }
  return (unsigned int)DeviceProperty;
}
