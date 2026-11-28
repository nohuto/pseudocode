/*
 * XREFs of ??1?$producer_ref@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18047264C
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x1805F1A0A (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt--impl--promis.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::producer_ref<winrt::Windows::Foundation::IAsyncOperation<bool>>::~producer_ref<winrt::Windows::Foundation::IAsyncOperation<bool>>(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a1)
{
  *(_QWORD *)a1 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a1);
}
