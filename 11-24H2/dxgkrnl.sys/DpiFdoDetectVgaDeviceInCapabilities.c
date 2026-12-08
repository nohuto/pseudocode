/*
 * XREFs of DpiFdoDetectVgaDeviceInCapabilities
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DpiFdoDetectVgaDeviceInCapabilities(PDEVICE_OBJECT a1)
{
  PDEVICE_OBJECT *DeviceExtension; // rdi
  PIRP v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // eax
  NTSTATUS v6; // eax
  _KEVENT Event; // [rsp+40h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-21h] BYREF
  _DWORD v9[16]; // [rsp+70h] [rbp-9h] BYREF

  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v2 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceExtension[19], 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( !v2 )
  {
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 2034;
    return 3221225473LL;
  }
  memset(v9, 0, sizeof(v9));
  v2->IoStatus.Information = 0LL;
  v2->IoStatus.Status = STATUS_NOT_SUPPORTED;
  v9[3] = -1;
  v9[2] = -1;
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v9[0] = 65600;
  CurrentStackLocation[-1].MinorFunction = 9;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v9;
  Status = IofCallDriver(DeviceExtension[19], v2);
  if ( Status == STATUS_PENDING )
  {
    v6 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v6 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 2071;
    }
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    return 3221225473LL;
  }
  return (v9[1] & 0x400000) == 0 ? 0xC0000001 : 0;
}
