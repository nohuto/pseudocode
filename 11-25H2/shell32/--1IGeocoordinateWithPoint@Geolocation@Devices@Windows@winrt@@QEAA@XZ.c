/*
 * XREFs of ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800E04C8
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180295660 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?Point@?$consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint@UGeocoordinate@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18059C500 (-Point@-$consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint@UGeocoordinate@Geolocation@.c)
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$5 @ 0x18060207F (_CDesktopBrowser--SetDesktopXamlIslandWorkAreas_--_1_--dtor$5.c)
 *     __DefaultVisualEffects_::_1_::dtor$0 @ 0x18060435C (__DefaultVisualEffects_--_1_--dtor$0.c)
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$5 @ 0x18060A089 (_TaskbarTelemetryHelper--GetSecondaryTileLaunchArguments_--_1_--dtor$5.c)
 *     _FolderOptionsDlgProc_::_1_::dtor$16 @ 0x18060A954 (_FolderOptionsDlgProc_--_1_--dtor$16.c)
 *     _winrt::impl::consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint_winrt::Windows::Devices::Geolocation::Geocoordinate_::Point_::_1_::dtor$0 @ 0x18060C7E3 (_winrt--impl--consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint_winrt--Windows--Device.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

void __fastcall winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this);
}
