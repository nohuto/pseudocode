/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x1800DE7D0
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::catch$70 @ 0x1802D4859 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1_-.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$55 @ 0x1802D6EE7 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1_--_1_.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1_::_1_::catch$14 @ 0x1802DAE53 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_Resum_ea_1802DAE53.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::catch$19 @ 0x1802DBF66 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizatio_ea_1802DBF66.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::catch$16 @ 0x1802DC3F3 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomi_ea_1802DC3F3.c)
 *     _SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802DC4D8 (_SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_Resu_ea_1802DC4D8.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1_::_1_::catch$24 @ 0x1802DC8F1 (_SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_Resu_ea_1802DC8F1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$40 @ 0x1802DCD30 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$40.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$46 @ 0x1802DD0B1 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--catch$46.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$51 @ 0x1802DD596 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD596.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x1802DE545 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_1_--cancel_asy_ea_1802DE545.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802E0382 (_SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCor_ea_1802E0382.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x1800DE3C8 (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
