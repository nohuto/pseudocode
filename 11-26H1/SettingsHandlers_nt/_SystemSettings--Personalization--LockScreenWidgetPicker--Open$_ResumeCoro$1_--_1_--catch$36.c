/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::catch$36 @ 0x180283492
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x180173500 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidge.c)
 */

void __fastcall __noreturn SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::catch_36(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 96) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
}
