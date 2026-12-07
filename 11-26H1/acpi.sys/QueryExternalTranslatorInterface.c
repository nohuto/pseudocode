/*
 * XREFs of QueryExternalTranslatorInterface
 * Callers:
 *     AcpiCheckExternalConnection
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     memset
 *     RegisterExternalTranslatorInterface
 *     WPP_RECORDER_SF_D
 */

__int64 QueryExternalTranslatorInterface()
{
  NTSTATUS Status; // ebx
  NTSTATUS Driver; // eax
  PDEVICE_OBJECT *v2; // r14
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _DWORD *Pool2; // rdi
  EVENT_TYPE v5; // r9d
  PIRP v6; // rax
  ULONG OpenOptions[2]; // [rsp+28h] [rbp-61h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  HANDLE FileHandle; // [rsp+F0h] [rbp+67h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+6Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  FileHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  DestinationString.Buffer = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ResourceHubDeviceName;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Status = ZwOpenFile(
             &FileHandle,
             0x100003u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_SYNCHRONOUS_IO_ALERT);
  if ( Status == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( !AcpiIsBootComplete )
    {
      goto LABEL_29;
    }
    Driver = ZwLoadDriver((PUNICODE_STRING)&ResourceHubDriver);
    if ( Driver < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      OpenOptions[0] = Driver;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xEu,
        (LPGUID)&WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
        *(_QWORD *)OpenOptions);
    }
    Status = ZwOpenFile(
               &FileHandle,
               0x100003u,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_SYNCHRONOUS_IO_ALERT);
  }
  if ( Status < 0 )
  {
LABEL_29:
    if ( DestinationString.Buffer )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 'XpcA');
    }
    return (unsigned int)Status;
  }
  Object = 0LL;
  Status = ObReferenceObjectByHandle(FileHandle, 0x100003u, 0LL, 0, &Object, 0LL);
  v2 = (PDEVICE_OBJECT *)Object;
  ZwClose(FileHandle);
  if ( Status < 0 )
  {
    AttachedDeviceReference = 0LL;
    Pool2 = 0LL;
  }
  else
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v2[1]);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'XpcA');
    if ( !Pool2
      || (DestinationString.MaximumLength = 42,
          (DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2AuLL, 'XpcA')) == 0LL) )
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_22;
    }
    RtlCopyUnicodeString(&DestinationString, &ResourceHubDeviceName);
    memset(Pool2, 0, 0x78uLL);
    *Pool2 = 65656;
    *((_WORD *)Pool2 + 16) = 80;
    *((_QWORD *)Pool2 + 10) = *(_QWORD *)(RootDeviceExtension + 768);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)Pool2 + 11, (__int64)AcpiExternalInterfaceUnload);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)Pool2 + 13, (__int64)AcpiAllocateGsivForSecondaryInterrupt);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)Pool2 + 12, (__int64)&AcpiGetFullyQualifiedBiosName);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)Pool2 + 14, (__int64)AcpiUpdateInterruptProperties);
    KeInitializeEvent(&Event, v5, 0);
    v6 = IoBuildDeviceIoControlRequest(
           0x2AC028u,
           AttachedDeviceReference,
           Pool2,
           0x78u,
           Pool2,
           0x78u,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v6 )
    {
      goto LABEL_13;
    }
    v6->IoStatus.Status = -1073741637;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( !*((_WORD *)Pool2 + 1) || *(_WORD *)Pool2 < 0x78u || !*((_QWORD *)Pool2 + 7) )
      {
LABEL_13:
        Status = STATUS_INVALID_PARAMETER;
        goto LABEL_22;
      }
      RegisterExternalTranslatorInterface(Pool2, v2, &DestinationString);
    }
  }
LABEL_22:
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  if ( Status < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'XpcA');
    }
    goto LABEL_29;
  }
  return (unsigned int)Status;
}
