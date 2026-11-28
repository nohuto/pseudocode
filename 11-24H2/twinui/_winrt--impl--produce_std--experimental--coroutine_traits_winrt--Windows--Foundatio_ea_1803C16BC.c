/*
 * XREFs of _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::catch$2 @ 0x1803C16BC
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020D47C (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = *winrt::to_hresult((_DWORD *)(a2 + 96));
  return 0LL;
}
