/*
 * XREFs of _winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const_&__::_1_::dtor$9 @ 0x1802D9258
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const____::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 128));
  }
}
