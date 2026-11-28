/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$5 @ 0x18060207F
 * Callers:
 *     <none>
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800E04C8 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)(a2 + 368));
  }
}
