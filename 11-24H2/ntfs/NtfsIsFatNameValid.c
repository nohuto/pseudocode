/*
 * XREFs of NtfsIsFatNameValid @ 0x140245D10
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B14B0 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

bool __fastcall NtfsIsFatNameValid(__int64 a1, const UNICODE_STRING *a2)
{
  USHORT Length; // r8
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // r8
  WCHAR v6; // r9
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // r8
  WCHAR v10; // r9
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  ANSI_STRING DbcsName; // [rsp+30h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-28h] BYREF

  Length = a2->Length;
  DestinationString = 0LL;
  if ( Length > 0x18u )
    return 0;
  if ( (*(_DWORD *)(a1 + 6620) & 1) != 0 )
  {
    v8 = 0;
    v9 = Length >> 1;
    while ( v8 < v9 )
    {
      v10 = a2->Buffer[v8];
      if ( (unsigned __int16)v10 <= 0x20u || v10 == 124 )
        return 0;
      ++v8;
    }
  }
  else
  {
    v4 = 0;
    v5 = Length >> 1;
    while ( v4 < v5 )
    {
      v6 = a2->Buffer[v4];
      if ( (unsigned __int16)(v6 - 33) > 0x5Du || v6 == 124 )
        return 0;
      ++v4;
    }
  }
  DestinationString.MaximumLength = 24;
  DestinationString.Buffer = &v13;
  if ( RtlUnicodeStringToCountedOemString(&DestinationString, a2, 0) < 0 )
    return (*(_BYTE *)(a1 + 6620) & 2) != 0;
  DbcsName = DestinationString;
  return FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) != 0;
}
