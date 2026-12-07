/*
 * XREFs of ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool IconLayoutEngine::IsSpotlightIconPlacedAtLocation()
{
  unsigned int v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
           L"PlacedLocation",
           &v1) >= 0
      && v1 == 3;
}
