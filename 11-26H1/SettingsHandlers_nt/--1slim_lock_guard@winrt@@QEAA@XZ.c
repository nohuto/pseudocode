/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x1800DD2AC
 * Callers:
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::dtor$0 @ 0x18027D7F6 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncOper.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::dtor$0 @ 0x18027D808 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::unhandled_exception_::_1_::dtor$0 @ 0x18027DFE7 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18027DFE7.c)
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$2 @ 0x180284A49 (_winrt--event_winrt--delegate_bool___--add_agile_--_1_--dtor$2.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$1 @ 0x180284AFC (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
