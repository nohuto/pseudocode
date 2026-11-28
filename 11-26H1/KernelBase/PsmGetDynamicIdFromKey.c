/*
 * XREFs of PsmGetDynamicIdFromKey @ 0x1800D1460
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsValidKey @ 0x1800D14F0 (PsmIsValidKey.c)
 */

__int64 __fastcall PsmGetDynamicIdFromKey(wchar_t *Str, GUID *Guid)
{
  wchar_t *v4; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( !(unsigned __int8)PsmIsValidKey(Str, Guid) )
    return 3221227786LL;
  v4 = wcschr(Str, 0x23u);
  if ( !v4 )
    return 3221226021LL;
  RtlInitUnicodeString(&DestinationString, v4 + 1);
  RtlGUIDFromString(&DestinationString, Guid);
  return 0LL;
}
