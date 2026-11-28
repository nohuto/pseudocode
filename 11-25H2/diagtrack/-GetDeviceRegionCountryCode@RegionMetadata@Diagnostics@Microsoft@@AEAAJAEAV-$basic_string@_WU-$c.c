/*
 * XREFs of ?GetDeviceRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023742C
 * Callers:
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180236AC8 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegionMetadata::GetDeviceRegionCountryCode(__int64 a1, _QWORD *a2)
{
  int Dword; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  GEOID Location[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF
  WCHAR GeoData[8]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Location[0] = 0;
  *(_OWORD *)GeoData = *(_OWORD *)&off_18039AA20;
  v8 = *(_OWORD *)&off_18039AA30;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v8, GeoData, Location);
  if ( Dword >= 0 )
  {
    *(_QWORD *)GeoData = 0LL;
    if ( GetGeoInfoW(Location[0], 0x11u, GeoData, 4, 0) )
      std::wstring::assign(a2, (__int64)GeoData, v4);
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x12D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\regionmetadata.cpp",
        v5);
  }
  return (unsigned int)Dword;
}
