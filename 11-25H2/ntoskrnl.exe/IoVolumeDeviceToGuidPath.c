/*
 * XREFs of IoVolumeDeviceToGuidPath
 * Callers:
 *     CmpVolumeContextStart
 *     IopValidateJunctionTarget
 *     IoVolumeDeviceToGuid
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoVolumeDeviceNameToGuidPath
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS IoVolumeDeviceToGuidPath(PVOID VolumeDeviceObject, PUNICODE_STRING GuidPath)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rcx
  IRP *v6; // rax
  int Status; // ecx
  unsigned __int16 v8; // ax
  UNICODE_STRING GuidPatha; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING VolumeDeviceName; // [rsp+60h] [rbp-A0h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 OutputBuffer; // [rsp+98h] [rbp-68h] BYREF
  char v15; // [rsp+9Ah] [rbp-66h] BYREF

  v2 = *((unsigned int *)VolumeDeviceObject + 18);
  *(_QWORD *)&GuidPatha.Length = 0LL;
  GuidPatha.Buffer = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  VolumeDeviceName = 0LL;
  if ( (unsigned int)v2 > 0x24 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0x1080000084LL;
  if ( !_bittest64(&v5, v2) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v6 = IoBuildDeviceIoControlRequest(
         0x4D0008u,
         (PDEVICE_OBJECT)VolumeDeviceObject,
         0LL,
         0,
         &OutputBuffer,
         0x200u,
         0,
         &Event,
         &IoStatusBlock);
  if ( !v6 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Status = IofCallDriver((PDEVICE_OBJECT)VolumeDeviceObject, v6);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v8 = OutputBuffer;
    if ( OutputBuffer >= 0x1FEu )
    {
      v8 = 510;
      VolumeDeviceName.Length = 510;
    }
    else
    {
      VolumeDeviceName.Length = OutputBuffer;
    }
    VolumeDeviceName.MaximumLength = v8;
    VolumeDeviceName.Buffer = (wchar_t *)&v15;
    Status = IoVolumeDeviceNameToGuidPath(&VolumeDeviceName, &GuidPatha);
    if ( Status >= 0 )
    {
      GuidPath->Length = GuidPatha.Length;
      GuidPath->MaximumLength = GuidPatha.MaximumLength;
      GuidPath->Buffer = GuidPatha.Buffer;
    }
  }
  return Status;
}
