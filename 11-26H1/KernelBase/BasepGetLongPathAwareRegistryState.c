/*
 * XREFs of BasepGetLongPathAwareRegistryState @ 0x1800F693C
 * Callers:
 *     KernelbasePostInit @ 0x1800F68D0 (KernelbasePostInit.c)
 * Callees:
 *     Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline @ 0x180190BC4 (Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall BasepGetLongPathAwareRegistryState(_DWORD *a1, _DWORD *a2)
{
  int result; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+37h] BYREF
  int v10; // [rsp+74h] [rbp+3Bh]
  int v11; // [rsp+78h] [rbp+3Fh]
  int v12; // [rsp+7Ch] [rbp+43h]

  KeyHandle = 0LL;
  *a1 = 0;
  *a2 = 0;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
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
      if ( v10 == 4 && v11 == 4 )
        *a1 = v12 != 0;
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
          && v10 == 4
          && v11 == 4 )
        {
          *a2 = v12 != 0;
        }
      }
    }
    return NtClose(KeyHandle);
  }
  return result;
}
