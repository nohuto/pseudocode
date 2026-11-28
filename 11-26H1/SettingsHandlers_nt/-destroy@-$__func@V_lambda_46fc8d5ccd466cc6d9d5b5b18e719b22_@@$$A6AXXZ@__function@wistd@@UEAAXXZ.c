/*
 * XREFs of ?destroy@?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEAAXXZ @ 0x18010A550
 * Callers:
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201____::_1_::dtor$0 @ 0x18028049F (_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsUdk--UI--Shell--Widgets--WidgetInst.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::destroy(
        __int64 a1)
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)(a1 + 8));
}
