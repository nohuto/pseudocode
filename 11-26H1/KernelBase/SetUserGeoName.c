/*
 * XREFs of SetUserGeoName @ 0x18008D950
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x18003BCB0 (GetGeoInfoFromRegionName.c)
 *     SetUserGeoNameAndIdHelper @ 0x18008E948 (SetUserGeoNameAndIdHelper.c)
 *     GetUserDefaultGeoName @ 0x18008F440 (GetUserDefaultGeoName.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
