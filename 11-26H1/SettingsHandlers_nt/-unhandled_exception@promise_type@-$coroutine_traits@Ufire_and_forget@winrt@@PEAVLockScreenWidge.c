/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x180173500
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$59 @ 0x1802811CF (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802811CF.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1_::_1_::catch$15 @ 0x180281320 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_Resum_ea_180281320.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::catch$20 @ 0x180282586 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizatio_ea_180282586.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::catch$16 @ 0x180282AD8 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomi_ea_180282AD8.c)
 *     _SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x180282C2C (_SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1_--_1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1_::_1_::catch$24 @ 0x180283135 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_Resu_ea_180283135.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$36 @ 0x180283492 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$36.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$48 @ 0x18028397E (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_18028397E.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::catch$80 @ 0x1802841F1 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802841F1.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x180284A5B (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_1_--cancel_asynchronously$_.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802868AF (_SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCor_ea_1802868AF.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x180173420 (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
