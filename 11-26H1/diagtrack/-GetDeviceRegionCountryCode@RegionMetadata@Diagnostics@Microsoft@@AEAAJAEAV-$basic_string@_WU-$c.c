/*
 * XREFs of ?GetDeviceRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18027C824
 * Callers:
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegionMetadata::GetDeviceRegionCountryCode(__int64 a1, char *a2)
{
  int Dword; // ebx
  const char *v4; // r9
  GEOID Location[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h] BYREF
  WCHAR GeoData[8]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Location[0] = 0;
  *(_OWORD *)GeoData = *(_OWORD *)&off_1803AAE40;
  v7 = *(_OWORD *)&off_1803AAE50;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v7, GeoData, Location);
  if ( Dword >= 0 )
  {
    *(_QWORD *)GeoData = 0LL;
    if ( GetGeoInfoW(Location[0], 0x11u, GeoData, 4, 0) )
      std::wstring::assign(a2, GeoData);
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x12D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\regionmetadata.cpp",
        v4);
  }
  return (unsigned int)Dword;
}
