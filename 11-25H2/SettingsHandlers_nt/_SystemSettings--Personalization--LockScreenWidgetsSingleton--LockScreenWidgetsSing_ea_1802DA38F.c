/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton_::_1_::dtor$2 @ 0x1802DA38F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(*(_QWORD *)(a2 + 48) + 272LL));
}
