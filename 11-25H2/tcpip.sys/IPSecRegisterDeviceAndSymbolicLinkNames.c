/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames
 * Callers:
 *     IpSecEntry
 * Callees:
 *     IPSecDriverDeInitialize
 *     WfpAllowBfeGenericAll
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rdi

  v2 = (UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, FILE_DEVICE_NETWORK, FILE_DEVICE_SECURE_OPEN, 0, DeviceObject);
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
  v8 = WfpReportSysErrorAsNtStatus(v6, v7, Device);
  if ( v8 )
  {
    goto LABEL_7;
  }
  return v8;
}
