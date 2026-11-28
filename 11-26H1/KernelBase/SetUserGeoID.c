/*
 * XREFs of SetUserGeoID @ 0x1801410B0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x1800CC6C0 (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _WORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = (_WORD *)GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
