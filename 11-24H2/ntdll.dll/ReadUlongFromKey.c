/*
 * XREFs of ReadUlongFromKey
 * Callers:
 *     RtlpGetDeviceFamilyInfoEnum
 * Callees:
 *     __security_check_cookie
 *     NtQueryValueKey
 *     wcslen
 */

NTSTATUS __fastcall ReadUlongFromKey(HANDLE KeyHandle, wchar_t *String, _DWORD *a3)
{
  size_t v5; // rax
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-38h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+58h] [rbp-18h]

  ValueName.Buffer = String;
  ResultLength = 0;
  *a3 = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  v10 = 0;
  KeyValueInformation = 0LL;
  if ( String )
  {
    v5 = 2 * wcslen(String);
    if ( v5 >= 0xFFFE )
    {
      LOWORD(v5) = -4;
    }
    ValueName.Length = v5;
    ValueName.MaximumLength = v5 + 2;
  }
  result = NtQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      *a3 = HIDWORD(KeyValueInformation);
      return 0;
    }
    else
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}
