/*
 * XREFs of DeleteRegValue @ 0x1801246A0
 * Callers:
 *     NlsSetSingleOverride @ 0x180056948 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     NlsClearUserOverrides @ 0x1801148CC (NlsClearUserOverrides.c)
 *     SetUserOverrideSparse @ 0x180116A9C (SetUserOverrideSparse.c)
 *     DeleteCurrentUserRegValue @ 0x180124244 (DeleteCurrentUserRegValue.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DeleteRegValue(HANDLE KeyHandle, const WCHAR *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  return NtDeleteValueKey(KeyHandle, &DestinationString);
}
