/*
 * XREFs of SetUserGeoName @ 0x1800568C0
 * Callers:
 *     <none>
 * Callees:
 *     SetUserGeoNameAndIdHelper @ 0x180056A60 (SetUserGeoNameAndIdHelper.c)
 *     GetUserDefaultGeoName @ 0x180057600 (GetUserDefaultGeoName.c)
 *     GetGeoInfoFromRegionName @ 0x180057B00 (GetGeoInfoFromRegionName.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName();
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
