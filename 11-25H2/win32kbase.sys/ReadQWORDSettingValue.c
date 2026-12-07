/*
 * XREFs of ReadQWORDSettingValue
 * Callers:
 *     ReadInputHapticSettings
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall ReadQWORDSettingValue(HANDLE KeyHandle, const WCHAR *a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+4Ch] [rbp-2Ch]
  int v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+54h] [rbp-24h]

  if ( !KeyHandle || !a2 )
  {
    return STATUS_INVALID_HANDLE;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ResultLength = 0;
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x18u,
             &ResultLength);
  if ( result >= 0 && v9 == 11 && v10 == 8 )
  {
    *a3 = v11;
  }
  return result;
}
