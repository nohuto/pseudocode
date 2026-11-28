/*
 * XREFs of SetRegValue @ 0x1800584D8
 * Callers:
 *     SetUserGeoNameAndIdHelper @ 0x180056A60 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     SetCurrentUserRegValue @ 0x1800574F4 (SetCurrentUserRegValue.c)
 *     _AddMUIStringToCache @ 0x1800584B0 (_AddMUIStringToCache.c)
 *     SetUserOverrideSparse @ 0x180116A9C (SetUserOverrideSparse.c)
 *     SetTwoDigitYearInfo @ 0x180133E18 (SetTwoDigitYearInfo.c)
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
