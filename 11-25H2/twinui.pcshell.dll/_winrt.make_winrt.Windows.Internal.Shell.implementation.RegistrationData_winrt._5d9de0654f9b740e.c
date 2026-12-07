/*
 * XREFs of _winrt::make_winrt::Windows::Internal::Shell::implementation::RegistrationData_winrt::hstring_winrt::hstring_&_unsigned_short_const_(&)[1]__::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::make_winrt::Windows::Internal::Shell::implementation::RegistrationData_winrt::hstring_winrt::hstring___unsigned_short_const_____1___::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 104));
  }
}
