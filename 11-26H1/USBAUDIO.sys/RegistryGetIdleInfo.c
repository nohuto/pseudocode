/*
 * XREFs of RegistryGetIdleInfo
 * Callers:
 *     DeviceStart
 * Callees:
 *     <none>
 */

__int64 __fastcall RegistryGetIdleInfo(
        _DEVICE_OBJECT *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *ResultLength,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  _DWORD *v7; // rdi
  _DWORD *Pool2; // rbx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-29h] BYREF
  UNICODE_STRING v16; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING v17; // [rsp+90h] [rbp-9h] BYREF
  UNICODE_STRING v18; // [rsp+A0h] [rbp+7h] BYREF
  UNICODE_STRING v19; // [rsp+B0h] [rbp+17h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp+5Fh] BYREF
  HANDLE DeviceRegKey; // [rsp+100h] [rbp+67h] BYREF

  v6 = ResultLength;
  v7 = a6;
  *a2 = 30;
  *a3 = 30;
  *a4 = 0;
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  *v6 = 30;
  *v7 = 4;
  if ( IoOpenDeviceRegistryKey(a1, 2u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    *(&ObjectAttributes.Length + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"PowerSettings");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      LODWORD(ResultLength) = 0;
      ValueName = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      RtlInitUnicodeString(&ValueName, L"ConservationIdleTime");
      RtlInitUnicodeString(&v16, L"CSConservationIdleTime");
      RtlInitUnicodeString(&v17, L"PerformanceIdleTime");
      RtlInitUnicodeString(&v18, L"CSPerformanceIdleTime");
      RtlInitUnicodeString(&v19, L"IdlePowerState");
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, 'AbxE');
      if ( Pool2 )
      {
        if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, 0x14u, (PULONG)&ResultLength) >= 0
          && Pool2[2] == 4 )
        {
          *a2 = Pool2[3];
        }
        if ( ZwQueryValueKey(KeyHandle, &v16, KeyValuePartialInformation, Pool2, 0x14u, (PULONG)&ResultLength) >= 0
          && Pool2[2] == 4 )
        {
          *a3 = Pool2[3];
        }
        if ( ZwQueryValueKey(KeyHandle, &v17, KeyValuePartialInformation, Pool2, 0x14u, (PULONG)&ResultLength) >= 0
          && Pool2[2] == 4 )
        {
          *a4 = Pool2[3];
        }
        if ( ZwQueryValueKey(KeyHandle, &v18, KeyValuePartialInformation, Pool2, 0x14u, (PULONG)&ResultLength) >= 0
          && Pool2[2] == 4 )
        {
          *v6 = Pool2[3];
        }
        if ( ZwQueryValueKey(KeyHandle, &v19, KeyValuePartialInformation, Pool2, 0x14u, (PULONG)&ResultLength) >= 0
          && Pool2[2] == 4 )
        {
          switch ( Pool2[3] )
          {
            case 1:
              *v7 = 2;
              break;
            case 2:
              *v7 = 3;
              break;
            case 3:
              *v7 = 4;
              break;
            default:
              *v7 = 1;
              break;
          }
        }
        ExFreePool(Pool2);
      }
      ZwClose(KeyHandle);
    }
    ZwClose(DeviceRegKey);
  }
  return 0LL;
}
