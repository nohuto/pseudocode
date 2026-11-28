/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$8 @ 0x180280F2E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180155044 (--1-$await_adapter@U-$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Founda.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 136) = *(_QWORD *)(a2 + 40) + 136LL;
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,1>();
}
