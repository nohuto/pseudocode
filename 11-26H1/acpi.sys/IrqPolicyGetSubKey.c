/*
 * XREFs of IrqPolicyGetSubKey
 * Callers:
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicySetDeviceAffinity
 *     PcisuppGetRoutingInfo
 *     PcisuppSetRoutingInfo
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IrqPolicyGetSubKey(_DEVICE_OBJECT *a1, const WCHAR *a2, ULONG a3, HANDLE *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF

  KeyHandle = 0LL;
  DeviceRegKey = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  result = IoOpenDeviceRegistryKey(a1, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
    ZwClose(DeviceRegKey);
    if ( v8 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwCreateKey(a4, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, a3, 0LL);
      ZwClose(KeyHandle);
    }
    return v8;
  }
  return result;
}
