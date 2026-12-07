/*
 * XREFs of ?GetTaskbarBadgingEnabled@DashboardTaskbarSettings@@YA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??$ActivateInstance@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@3@XZ
 *     ??$as@U?$IReference@_N@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$call@P6A?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetValue@?$consume_SystemSettings_DataModel_ISettingItem@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4
char __fastcall DashboardTaskbarSettings::GetTaskbarBadgingEnabled(
        __int64 (__fastcall ***this)(__int64 a1, __int64 *a2, __int64 *a3))
{
  _QWORD *Value; // rax
  __int64 *v2; // rax
  char IsSystemProvided; // bl
  __int64 v5; // [rsp+20h] [rbp-19h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-11h] BYREF
  __int128 v7; // [rsp+30h] [rbp-9h]
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v9[7]; // [rsp+58h] [rbp+1Fh] BYREF
  struct IUnknown v10; // [rsp+A8h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+B0h] [rbp+77h] BYREF
  __int64 (__fastcall *v12)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+B8h] [rbp+7Fh] BYREF

  _InterlockedIncrement64(&qword_18095FCA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting>(
      &winrt::impl::factory_cache_entry_v<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory>,
      &v10);
    _InterlockedDecrement64(&qword_18095FCA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095FCA8);
    v12 = _lambda_ad8d6bf895fdeda767c5ede3379139c0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory>::call<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      this,
      (__int64)&v10,
      (void (__fastcall **)(__int64, __int64 *))&v12);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Value");
  Value = winrt::impl::consume_SystemSettings_DataModel_ISettingItem<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting>::GetValue(
            &v10,
            &v11,
            v9);
  if ( !*Value )
  {
    v6 = 0;
    v7 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v6);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v2 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IReference<bool>>(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))Value,
         &v5);
  IsSystemProvided = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return IsSystemProvided;
}
