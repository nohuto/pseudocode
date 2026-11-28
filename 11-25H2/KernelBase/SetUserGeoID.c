/*
 * XREFs of SetUserGeoID @ 0x180137D60
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x1800DCD20 (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _WORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = (_WORD *)GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
