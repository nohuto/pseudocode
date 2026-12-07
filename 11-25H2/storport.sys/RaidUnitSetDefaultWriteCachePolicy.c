/*
 * XREFs of RaidUnitSetDefaultWriteCachePolicy
 * Callers:
 *     RaUnitQueryCapabilitiesIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RaidUnitSetDefaultWriteCachePolicy(__int64 a1)
{
  unsigned int v1; // ebx
  NTSTATUS v3; // eax
  __int64 ValueData; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES DeviceRegKey_8; // [rsp+60h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A8h] [rbp-60h] BYREF

  v1 = 0;
  LODWORD(ValueData) = 0;
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  memset(&DeviceRegKey_8, 0, sizeof(DeviceRegKey_8));
  DestinationString = 0LL;
  if ( !a1 || (*(_DWORD *)(a1 + 1952) & 0x10) == 0 )
  {
    v1 = -1056964601;
    goto LABEL_15;
  }
  if ( KeGetCurrentIrql() )
  {
    v1 = -1056964600;
    goto LABEL_15;
  }
  if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 8), 1u, 0x2001Fu, &DeviceRegKey) < 0 )
  {
    goto LABEL_6;
  }
  RtlInitUnicodeString(&DestinationString, L"Disk");
  DeviceRegKey_8.RootDirectory = DeviceRegKey;
  DeviceRegKey_8.Length = 48;
  DeviceRegKey_8.ObjectName = &DestinationString;
  DeviceRegKey_8.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&DeviceRegKey_8.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x2001Fu, &DeviceRegKey_8) >= 0 )
  {
    memset_0(&QueryTable, 0, 0x150uLL);
    QueryTable.EntryContext = &ValueData;
    QueryTable.Flags = 288;
    QueryTable.DefaultData = &ValueData;
    QueryTable.Name = (wchar_t *)L"UserWriteCacheSetting";
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v3 = RtlQueryRegistryValuesEx(0x40000004u, (PCWSTR)KeyHandle, &QueryTable, 0LL, 0LL);
    goto LABEL_10;
  }
  v3 = ZwCreateKey(&KeyHandle, 0x2001Fu, &DeviceRegKey_8, 0, 0LL, 0, 0LL);
  if ( v3 < 0 )
  {
LABEL_10:
    if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_12;
    }
  }
  LODWORD(ValueData) = 1;
  v3 = RtlWriteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, L"UserWriteCacheSetting", 4u, &ValueData, 4u);
LABEL_12:
  if ( v3 < 0 )
  {
LABEL_6:
    v1 = -1056964607;
  }
LABEL_15:
  if ( DeviceRegKey )
  {
    ZwClose(DeviceRegKey);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v1;
}
