/*
 * XREFs of AcpiSetupNativeMethodInterface
 * Callers:
 *     ACPIDispatchAddDevice
 * Callees:
 *     __security_check_cookie
 *     AcpiGetDriverProxyWrappedEndpoint
 *     memset
 */

__int64 AcpiSetupNativeMethodInterface()
{
  NTSTATUS Status; // ebx
  PDEVICE_OBJECT *v1; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v3; // rax
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _OWORD OutputBuffer[6]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  FileHandle = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ResourceHubDeviceName;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Status = ZwOpenFile(
             &FileHandle,
             0x100003u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_SYNCHRONOUS_IO_ALERT);
  if ( Status < 0 )
  {
    return (unsigned int)Status;
  }
  Object = 0LL;
  Status = ObReferenceObjectByHandle(FileHandle, 0x100003u, 0LL, 0, &Object, 0LL);
  v1 = (PDEVICE_OBJECT *)Object;
  ZwClose(FileHandle);
  if ( Status < 0 )
  {
    AttachedDeviceReference = 0LL;
  }
  else
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v1[1]);
    if ( AttachedDeviceReference )
    {
      memset(OutputBuffer, 0, sizeof(OutputBuffer));
      LODWORD(OutputBuffer[0]) = 65632;
      OutputBuffer[1] = 0uLL;
      LOWORD(OutputBuffer[2]) = 64;
      *(_QWORD *)&OutputBuffer[4] = *(_QWORD *)(RootDeviceExtension + 768);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)&OutputBuffer[4] + 1, (__int64)AcpiReflectNativeObject);
      AcpiGetDriverProxyWrappedEndpoint(&OutputBuffer[5], (__int64)AcpiNativeNotifyEventHandler);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)&OutputBuffer[5] + 1, (__int64)AcpiTranslatePepDeviceControlResources);
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v3 = IoBuildDeviceIoControlRequest(
             0x2AC200u,
             AttachedDeviceReference,
             OutputBuffer,
             0x60u,
             OutputBuffer,
             0x60u,
             0,
             &Event,
             &IoStatusBlock);
      if ( !v3 )
      {
        goto LABEL_6;
      }
      v3->IoStatus.Status = -1073741637;
      Status = IofCallDriver(AttachedDeviceReference, v3);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        goto LABEL_17;
      }
      if ( WORD1(OutputBuffer[0])
        && LOWORD(OutputBuffer[0]) >= 0x60u
        && *((_QWORD *)&OutputBuffer[2] + 1)
        && *(_QWORD *)&OutputBuffer[3]
        && *((_QWORD *)&OutputBuffer[3] + 1) )
      {
        AcpiPlExtNativeMethodInterface = OutputBuffer[0];
        xmmword_14008CA90 = OutputBuffer[1];
        unk_14008CAA0 = OutputBuffer[2];
        xmmword_14008CAB0 = OutputBuffer[3];
        xmmword_14008CAC0 = OutputBuffer[4];
        xmmword_14008CAD0 = OutputBuffer[5];
        ObfReferenceObjectWithTag(AttachedDeviceReference, 'NpcA');
        Status = 0;
      }
      else
      {
LABEL_6:
        Status = STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      Status = STATUS_UNSUCCESSFUL;
    }
  }
LABEL_17:
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  return (unsigned int)Status;
}
