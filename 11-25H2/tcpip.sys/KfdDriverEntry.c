/*
 * XREFs of KfdDriverEntry
 * Callers:
 *     NlStartup
 * Callees:
 *     __security_check_cookie
 *     WfpAllowBfeGenericAll
 */

__int64 __fastcall KfdDriverEntry(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  int v5; // ebx
  __int64 result; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-11h] BYREF
  WCHAR v10[8]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v11; // [rsp+78h] [rbp+Fh]
  int v12; // [rsp+88h] [rbp+1Fh]
  wchar_t v13; // [rsp+8Ch] [rbp+23h]
  WCHAR SourceString[12]; // [rsp+90h] [rbp+27h] BYREF

  DeviceObject = 0LL;
  v12 = *(_DWORD *)L"ev";
  wcscpy(SourceString, L"\\Device\\WFP");
  v13 = aDosdevicesWfpd[18];
  *a2 = 0LL;
  *(_OWORD *)v10 = *(_OWORD *)L"\\DosDevices\\WFPDev";
  *a3 = KfdDispatchDevCtl;
  v11 = *(_OWORD *)L"ces\\WFPDev";
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = IoCreateDevice(
         DriverObject,
         0,
         &DestinationString,
         FILE_DEVICE_NETWORK,
         FILE_DEVICE_SECURE_OPEN,
         0,
         &DeviceObject);
  if ( v5 < 0
    || (v5 = WfpAllowBfeGenericAll((__int64)DeviceObject), v5 < 0)
    || (DeviceObject->Flags |= 4u,
        RtlInitUnicodeString(&SymbolicLinkName, v10),
        v5 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        v5 < 0)
    || (*a2 = DeviceObject, result = SetWfpDeviceObject(), v5 = result, (int)result < 0) )
  {
    if ( DeviceObject )
    {
      IoDeleteDevice(DeviceObject);
    }
    return (unsigned int)v5;
  }
  return result;
}
