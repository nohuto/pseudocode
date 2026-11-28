/*
 * XREFs of winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo_::subtract_reference @ 0x1805D97B4
 * Callers:
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Release @ 0x1805D72E4 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805D72E4.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend @ 0x1805D91F4 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805D91F4.c)
 * Callees:
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference @ 0x18012AC48 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Windows--Foundat.c)
 */

__int64 __fastcall winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncInfo_::subtract_reference(
        __int64 a1)
{
  __int64 result; // rax

  result = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference(a1);
  if ( !(_DWORD)result )
    *(_QWORD *)(a1 + 8) = 1LL;
  return result;
}
