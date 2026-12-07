/*
 * XREFs of ?AddRef@?$produce_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAULightDismissWatcher@@U?$com_ptr@UIServiceProvider@@@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::produce_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::AddRef(
        __int64 a1)
{
  return winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((a1 - 16) & -(__int64)(a1 != 0));
}
