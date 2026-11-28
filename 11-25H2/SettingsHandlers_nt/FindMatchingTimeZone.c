/*
 * XREFs of FindMatchingTimeZone @ 0x18028F878
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18028DC98 (GetCurrentTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     EnumTimeZones @ 0x18028E910 (EnumTimeZones.c)
 */

__int64 __fastcall FindMatchingTimeZone(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  _QWORD v6[6]; // [rsp+20h] [rbp-E0h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+50h] [rbp-B0h] BYREF

  v4 = -2147467259;
  memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
  *a2 = 0;
  if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
  {
    if ( TimeZoneInformation.StandardName[0] )
    {
      v6[0] = 0LL;
      v6[3] = TimeZoneInformation.StandardName;
      v6[2] = 128LL;
      v6[4] = a1;
      v6[1] = a2;
      v4 = EnumTimeZones((__int64 (__fastcall *)(WCHAR *, __int64))MatchStandardNameEnumProc, (__int64)v6);
      if ( v4 >= 0 )
        return LODWORD(v6[0]) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
