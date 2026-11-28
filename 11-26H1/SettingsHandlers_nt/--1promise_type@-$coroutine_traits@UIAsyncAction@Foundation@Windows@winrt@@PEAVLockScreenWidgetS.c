/*
 * XREFs of ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UEAA@XZ @ 0x1800DD2A0
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync_::_1_::dtor$3 @ 0x18027DBE7 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync_--_1_--dtor$3.c)
 *     _LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync_::_1_::dtor$3 @ 0x180281586 (_LockScreenWidgetPackageHelperBase--TryEnableVolumeForPackageInstallAsync_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync_::_1_::dtor$1 @ 0x1802823C7 (_SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync_--_1_--dtor$1.c)
 *     _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync_::_1_::dtor$6 @ 0x18028499D (_LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::LockScreenWidgetSetting *,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::promise_type::~promise_type(
        _QWORD *a1)
{
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(a1);
}
