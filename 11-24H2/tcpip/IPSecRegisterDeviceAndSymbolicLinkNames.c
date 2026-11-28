/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028B48C
 * Callers:
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1400C8E70 (WfpAllowBfeGenericAll.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecDriverDeInitialize @ 0x14025DBB0 (IPSecDriverDeInitialize.c)
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  _UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rdi

  v2 = (_UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, 0x12u, 0x100u, 0, DeviceObject);
  if ( Device )
  {
    v7 = "IoCeateDevice";
  }
  else
  {
    v8 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
    if ( v8 )
    {
LABEL_7:
      IPSecDriverDeInitialize((__int64)DeviceObject);
      WfpReportErrorIPSec(v8, "IPSecRegisterDeviceAndSymbolicLinkNames", 254LL);
      return v8;
    }
    RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 2, L"\\DosDevices\\NXTIPSECDevice");
    Device = IoCreateSymbolicLink((PUNICODE_STRING)DeviceObject + 2, v2);
    if ( !Device )
    {
      *((_DWORD *)DeviceObject + 12) = 1;
      DeviceObject[1] = (PDEVICE_OBJECT)DriverObject;
      return v8;
    }
    v7 = "IoCreateSymbolicLink";
  }
  v8 = WfpReportSysErrorAsNtStatus(v6, (int)v7, Device);
  if ( v8 )
    goto LABEL_7;
  return v8;
}
