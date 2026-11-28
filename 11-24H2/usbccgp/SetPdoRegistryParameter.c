/*
 * XREFs of SetPdoRegistryParameter @ 0x14002CD00
 * Callers:
 *     SetSelectiveSuspendRegistryFlag @ 0x1400147B0 (SetSelectiveSuspendRegistryFlag.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall SetPdoRegistryParameter(
        PDEVICE_OBJECT DeviceObject,
        const WCHAR *a2,
        void *a3,
        ULONG a4,
        ULONG Type)
{
  NTSTATUS v8; // ebx
  __int64 DataSize; // [rsp+28h] [rbp-30h]
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF

  DeviceRegKey = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v8 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v8 >= 0 )
  {
    v8 = ZwSetValueKey(DeviceRegKey, &ValueName, 0, Type, a3, a4);
    ZwClose(DeviceRegKey);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(DataSize) = v8;
    WPP_RECORDER_SF_d(g_RecorderLog, 4u, 1u, 0x12u, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids, DataSize);
  }
  return (unsigned int)v8;
}
