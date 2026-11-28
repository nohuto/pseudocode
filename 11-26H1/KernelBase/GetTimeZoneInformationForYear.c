/*
 * XREFs of GetTimeZoneInformationForYear @ 0x18009A070
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180026DD0 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180099A44 (RtlpGetDynamicTimeZoneInformation.c)
 *     RTL_TZItoTZI @ 0x18009A124 (RTL_TZItoTZI.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  __int128 v7[27]; // [rsp+20h] [rbp-1C8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  if ( !RtlpGetDynamicTimeZoneInformation((__int64)pdtzi, (__int64)v7) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v7, wYear);
  RTL_TZItoTZI(v7, ptzi);
  ConvertTimeZoneMuiStrings((const wchar_t *)v7, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
