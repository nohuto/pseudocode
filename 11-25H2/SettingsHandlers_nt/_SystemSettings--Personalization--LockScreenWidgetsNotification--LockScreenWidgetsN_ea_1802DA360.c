/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsNotification::LockScreenWidgetsNotification_::_1_::dtor$1 @ 0x1802DA360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsNotification::LockScreenWidgetsNotification_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(*(_QWORD *)(a2 + 48) + 16LL));
}
