/*
 * XREFs of WerpEscalationReadUlongFromKey
 * Callers:
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 * Callees:
 *     __security_check_cookie
 *     NtQueryValueKey
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall WerpEscalationReadUlongFromKey(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+58h] [rbp-20h]

  ResultLength = 0;
  *a3 = 0;
  KeyValueInformation = 0LL;
  v9 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  result = NtQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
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
