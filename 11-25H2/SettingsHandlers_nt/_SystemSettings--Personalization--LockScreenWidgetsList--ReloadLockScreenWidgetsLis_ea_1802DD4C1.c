/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::dtor$30 @ 0x1802DD4C1
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1_::_1_::dtor_30(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 360) = *(_QWORD *)(a2 + 96) + 456LL;
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 360));
}
