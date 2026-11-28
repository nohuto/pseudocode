/*
 * XREFs of GetGeoInfoEx @ 0x180113780
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x18003BCB0 (GetGeoInfoFromRegionName.c)
 *     GetGeoInfoWorker @ 0x180083C50 (GetGeoInfoWorker.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  unsigned int *GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = (unsigned int *)GetGeoInfoFromRegionName(location);
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
