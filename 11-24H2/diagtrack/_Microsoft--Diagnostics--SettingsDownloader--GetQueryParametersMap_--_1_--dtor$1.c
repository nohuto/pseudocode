/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$1 @ 0x18035CB12
 * Callers:
 *     <none>
 * Callees:
 *     ??1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18015CCCC (--1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Devices::Geolocation::Geocoordinate::~Geocoordinate(*(winrt::Windows::Devices::Geolocation::Geocoordinate **)(a2 + 200));
  }
}
