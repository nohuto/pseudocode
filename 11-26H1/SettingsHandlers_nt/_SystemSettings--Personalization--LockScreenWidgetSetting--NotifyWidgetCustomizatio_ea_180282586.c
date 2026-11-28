/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::catch$20 @ 0x180282586
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x180173500 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidge.c)
 */

void __fastcall __noreturn SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__ResumeCoro_1_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 112) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
}
