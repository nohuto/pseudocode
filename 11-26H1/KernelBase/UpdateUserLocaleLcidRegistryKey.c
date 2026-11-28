/*
 * XREFs of UpdateUserLocaleLcidRegistryKey @ 0x18008F8DC
 * Callers:
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x18003BF40 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall UpdateUserLocaleLcidRegistryKey(unsigned int a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  HANDLE v4; // rcx
  char *v5; // r8
  __int16 v6; // ax
  char *v7; // rdx
  unsigned int v8; // ecx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v13; // [rsp+80h] [rbp-80h] BYREF
  _WORD Data[7]; // [rsp+90h] [rbp-70h] BYREF
  char v15; // [rsp+9Eh] [rbp-62h] BYREF
  __int16 v16; // [rsp+A0h] [rbp-60h]

  Handle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v13 = 0LL;
  DestinationString = 0LL;
  result = OpenGlobalizationUserSettingsKey(0x20019u, 0LL, &Handle);
  v3 = result;
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Locale");
    RtlInitUnicodeString(&v13, L"Control Panel\\International");
    v4 = Handle;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.ObjectName = &v13;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 1600;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a1 )
    {
      v3 = NtOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v3 >= 0 )
      {
        if ( RtlIsMultiSessionSku() )
        {
          v5 = &v15;
          v16 = 0;
          do
          {
            v6 = 48;
            v7 = v5 - 2;
            v8 = a1 & 0xF;
            if ( v8 > 9 )
              v6 = 55;
            a1 >>= 4;
            *(_WORD *)v5 = v8 + v6;
            v5 -= 2;
          }
          while ( v7 >= (char *)Data );
          v3 = NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, 0x12u);
        }
        else
        {
          NtDeleteValueKey(KeyHandle, &DestinationString);
        }
        NtClose(KeyHandle);
      }
      v4 = Handle;
    }
    if ( v4 )
      NtClose(v4);
    return v3;
  }
  return result;
}
