/*
 * XREFs of ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UEAA@XZ @ 0x18013A93C
 * Callers:
 *     _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_InitCoro$2_::_1_::dtor$2 @ 0x1802D7B11 (_LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_InitCoro$2_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802DAF09 (_SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$__ea_1802DAF09.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::LockScreenWidgetSetting *,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::promise_type::~promise_type(
        __int64 *a1)
{
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(a1);
}
