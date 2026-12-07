/*
 * XREFs of ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 * Callers:
 *     ?GetDashboardButtonStatus@?$produce@UDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@UIDashboardTaskbarButtonSettingsManager@3456@@impl@winrt@@UEAAHPEA_N@Z
 *     ?perform_delayed_initialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 *     ?TaskbarDashboardButtonSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ??$as@U?$IReference@_N@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0DesktopTaskbarDaSetting@Taskbar@Desktop@SystemSettings@winrt@@QEAA@XZ
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetValue@?$consume_SystemSettings_DataModel_ISettingItem@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=3
char __fastcall DashboardTaskbarSettings::GetDashboardButtonEnabled(DashboardTaskbarSettings *this)
{
  _QWORD *Value; // rax
  __int64 *v2; // rax
  char IsSystemProvided; // bl
  unsigned int v5; // [rsp+20h] [rbp-50h] BYREF
  __int128 v6; // [rsp+28h] [rbp-48h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v8[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+80h] [rbp+10h] BYREF
  struct IUnknown v10; // [rsp+88h] [rbp+18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF

  winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarDaSetting::DesktopTaskbarDaSetting(&v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"Value");
  Value = winrt::impl::consume_SystemSettings_DataModel_ISettingItem<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting>::GetValue(
            &v10,
            &v9,
            v8);
  if ( !*Value )
  {
    v5 = 0;
    v6 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v5);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v2 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IReference<bool>>(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))Value,
         &v11);
  IsSystemProvided = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return IsSystemProvided;
}
