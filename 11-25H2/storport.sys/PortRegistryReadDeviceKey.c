/*
 * XREFs of PortRegistryReadDeviceKey
 * Callers:
 *     NvmeAdapterInitializeD3Configuration
 *     NvmeAdapterRetrieveRegistrySettings
 *     NvmeGetRegistrySettings
 *     RaDriverAddDevice
 *     RaidInitializeAdapter
 *     RaidRegGetDeviceDumpCustomGPLogPage
 *     RaidUnitGet1667DeviceRegistryValue
 *     RaidUnitGetInitialTimestamp
 *     RaidUnitGetPowerCycleCount
 *     ShimGetMsftId
 *     StorAdapterDeviceRegistryKeyProxy
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall PortRegistryReadDeviceKey(
        _DEVICE_OBJECT *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5,
        _DWORD *KeyHandle)
{
  _DWORD *v6; // r14
  __int64 v7; // r12
  int v10; // r15d
  NTSTATUS v11; // edi
  _DWORD *v12; // rdi
  PVOID SystemRoutineAddress; // rax
  NTSTATUS v14; // eax
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  void *v20; // [rsp+A8h] [rbp-60h] BYREF
  int v21; // [rsp+B0h] [rbp-58h]
  __int64 v22; // [rsp+B8h] [rbp-50h]
  __int64 *v23; // [rsp+C0h] [rbp-48h]
  int v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  int v26; // [rsp+D8h] [rbp-30h]

  v6 = KeyHandle;
  v7 = a4;
  DeviceRegKey = 0LL;
  v10 = *KeyHandle;
  v11 = IoOpenDeviceRegistryKey(a1, 1u, 0x20019u, &DeviceRegKey);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  KeyHandle = 0LL;
  HIDWORD(DestinationString[0]) = 0;
  if ( !a2 )
  {
    v12 = DeviceRegKey;
    KeyHandle = DeviceRegKey;
    goto LABEL_5;
  }
  ObjectAttributes.RootDirectory = DeviceRegKey;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = a2;
  v11 = ZwCreateKey((PHANDLE)&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v11 >= 0 )
  {
    v12 = KeyHandle;
LABEL_5:
    LODWORD(DestinationString[0]) = v10;
    v17 = *a5;
    memset_0(&v20, 0, 0x70uLL);
    v21 = 20;
    v24 = 0;
    v20 = &PortpRegQueryRoutine;
    v22 = *(_QWORD *)(a3 + 8);
    v25 = 0LL;
    v23 = &v17;
    v26 = 0;
    *(_OWORD *)&DestinationString[1] = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress((PUNICODE_STRING)&DestinationString[1]);
    if ( !SystemRoutineAddress )
    {
      SystemRoutineAddress = RtlQueryRegistryValues;
    }
    v14 = ((__int64 (__fastcall *)(__int64, _DWORD *, void **, __int64, _QWORD))SystemRoutineAddress)(
            0x40000000LL,
            v12,
            &v20,
            v7,
            0LL);
    v10 = DestinationString[0];
    v11 = v14;
    *a5 = v17;
    if ( a2 )
    {
      ZwClose(KeyHandle);
    }
  }
  ZwClose(DeviceRegKey);
  if ( v11 >= 0 )
  {
    *v6 = v10;
  }
  return (unsigned int)v11;
}
