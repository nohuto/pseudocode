/*
 * XREFs of BasepGetLongPathAwareRegistryState @ 0x1800F4CF4
 * Callers:
 *     KernelbasePostInit @ 0x1800F4C90 (KernelbasePostInit.c)
 * Callees:
 *     Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline @ 0x180192004 (Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __fastcall BasepGetLongPathAwareRegistryState(_DWORD *a1, _DWORD *a2)
{
  int v2; // ebx
  int result; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+74h] [rbp+2Bh]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]

  v2 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *a1 = 0;
  *a2 = 0;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( NtQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)&LongPathRegKeyValue,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0 )
    {
      if ( v11 == 4 && v12 == 4 )
        *a1 = v13 != 0;
      if ( *a1
        || (IsEnabledDeviceUsageNoInline = Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline(),
            *a1 = IsEnabledDeviceUsageNoInline != 0,
            IsEnabledDeviceUsageNoInline) )
      {
        if ( NtQueryValueKey(
               KeyHandle,
               (PUNICODE_STRING)&LongPathOverrideRegKeyValue,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x14u,
               &ResultLength) >= 0
          && v11 == 4
          && v12 == 4 )
        {
          LOBYTE(v2) = v13 != 0;
          *a2 = v2;
        }
      }
    }
    return NtClose(KeyHandle);
  }
  return result;
}
