/*
 * XREFs of _winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::PinManager_winrt::Windows::Internal::Shell::IPinManager_::RequestPinItemAsync_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::PinManager_winrt::Windows::Internal::Shell::IPinManager_::RequestPinItemAsync_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(volatile signed __int32 ***)(a2 + 88));
}
