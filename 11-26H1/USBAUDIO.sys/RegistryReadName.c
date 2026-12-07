/*
 * XREFs of RegistryReadName
 * Callers:
 *     PropertyGetPinName
 * Callees:
 *     RegistryReadNameValue
 */

NTSTATUS __fastcall RegistryReadName(__int64 a1, const GUID *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG *v5; // rdi
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  int NameValue; // ebx
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+5Fh] BYREF

  v5 = a5;
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  *a5 = 0;
  v9 = *(_DEVICE_OBJECT **)(a1 + 32);
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  result = IoOpenDeviceRegistryKey(v9, 2u, 0x20019u, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MediaCategories");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
    if ( v11 < 0
      || (NameValue = RegistryReadNameValue(KeyHandle, a2, a3, a4, v5),
          ZwClose(KeyHandle),
          KeyHandle = 0LL,
          NameValue < 0)
      && NameValue != -2147483643
      && NameValue != -1073741789 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MediaCategories");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      NameValue = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( NameValue >= 0 )
      {
        NameValue = RegistryReadNameValue(KeyHandle, a2, a3, a4, v5);
        ZwClose(KeyHandle);
      }
    }
    return NameValue;
  }
  return result;
}
