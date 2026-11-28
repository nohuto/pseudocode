/*
 * XREFs of DeleteRegValue @ 0x180128F40
 * Callers:
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x18008E828 (NlsSetSingleOverride.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     DeleteCurrentUserRegValue @ 0x180126B78 (DeleteCurrentUserRegValue.c)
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
