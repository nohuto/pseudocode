/*
 * XREFs of ExpReadSiloTimeZoneMarker
 * Callers:
 *     ExpRefreshTimeZoneInformation
 *     ExpSetTimeZoneInformation
 * Callees:
 *     ExpReadTimeZoneInformation
 */

bool ExpReadSiloTimeZoneMarker()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  ExpReadTimeZoneInformation((__int64)L"SiloTimeZoneMarker", 0, (__int64)&v1);
  return v1 != 0;
}
