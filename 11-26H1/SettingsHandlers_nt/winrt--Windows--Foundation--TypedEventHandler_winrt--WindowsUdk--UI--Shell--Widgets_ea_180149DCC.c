/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_be02d2518f907e121fa56d444901189b___ @ 0x180149DCC
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_be02d2518f907e121fa56d444901189b___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  _DWORD *v6; // [rsp+38h] [rbp+10h]

  v6 = operator new(0x20uLL);
  v6[2] = 1;
  v4 = *a2;
  *a2 = 0LL;
  *((_QWORD *)v6 + 2) = v4;
  *((_QWORD *)v6 + 3) = a2[1];
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_1802AB6C8;
  *a1 = v6;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a2);
  return a1;
}
