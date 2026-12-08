/*
 * XREFs of RtlpSetMachineUILanguagesImmediate
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     LdrpCreateKey
 *     NtClose
 *     OpenGlobalizationUserSettingsKey
 *     RtlInitUnicodeString
 *     ZwSetValueKey
 */

__int64 __fastcall RtlpSetMachineUILanguagesImmediate(_UNICODE_STRING *a1)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF
  HANDLE v8; // [rsp+78h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
  v2 = LdrpCreateKey(&DestinationString, 0LL, 0, 0xF003Fu, &KeyHandle);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"PreferredUILanguages");
    v2 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 7u, a1->Buffer, a1->MaximumLength);
    if ( v2 >= 0 && OpenGlobalizationUserSettingsKey(0x2000000u, v3, &v8) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached");
      v2 = LdrpCreateKey(&DestinationString, v8, 1u, 0xF003Fu, &Handle);
      if ( v2 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"MachinePreferredUILanguages");
        v2 = ZwSetValueKey(Handle, &DestinationString, 0, 7u, a1->Buffer, a1->MaximumLength);
      }
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v8 )
  {
    NtClose(v8);
  }
  return (unsigned int)v2;
}
