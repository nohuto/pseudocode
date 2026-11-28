/*
 * XREFs of WfpAleRegisterDevice @ 0x14016C034
 * Callers:
 *     WfpAleInitializeIo @ 0x1401338B8 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAllowBfeGenericAll @ 0x1400E0E6C (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  const char *v6; // rdx
  __int64 v7; // rbx
  PDEVICE_OBJECT v9; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 )
  {
    v6 = "IoCreateDevice";
LABEL_3:
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)v6, v4);
    goto LABEL_4;
  }
  v9 = *DeviceObject;
  deviceCreated = 1;
  v7 = WfpAllowBfeGenericAll((__int64)v9);
  if ( !v7 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      return v7;
    }
    v6 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
LABEL_4:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleRegisterDevice");
  return v7;
}
