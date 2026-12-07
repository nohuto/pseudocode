/*
 * XREFs of ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?Point@?$consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint@UGeocoordinate@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __DefaultVisualEffects_::_1_::dtor$0
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$5
 *     _FolderOptionsDlgProc_::_1_::dtor$16
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$5
 *     _winrt::impl::consume_Windows_Devices_Geolocation_IGeocoordinateWithPoint_winrt::Windows::Devices::Geolocation::Geocoordinate_::Point_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *this)
{
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this);
  }
}
