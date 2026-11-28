/*
 * XREFs of GetTimeZoneInformationForYear @ 0x1800A0D60
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0770 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0AA8 (RtlpGetDynamicTimeZoneInformation.c)
 *     RTL_TZItoTZI @ 0x1800A0E14 (RTL_TZItoTZI.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  __int128 v7[27]; // [rsp+20h] [rbp-1C8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation((__int64)pdtzi, (__int64)v7) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v7, wYear);
  RTL_TZItoTZI(v7, ptzi);
  ConvertTimeZoneMuiStrings((const wchar_t *)v7, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
