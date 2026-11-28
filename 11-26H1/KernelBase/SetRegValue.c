/*
 * XREFs of SetRegValue @ 0x18008FAE8
 * Callers:
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     SetCurrentUserRegValue @ 0x18008F3AC (SetCurrentUserRegValue.c)
 *     _AddMUIStringToCache @ 0x18008FAC0 (_AddMUIStringToCache.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     SetTwoDigitYearInfo @ 0x18013D300 (SetTwoDigitYearInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  return NtSetValueKey(KeyHandle, &ValueName, 0, 1u, a3, a4);
}
