/*
 * XREFs of ??1?$implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ
 * Callers:
 *     _LightDismissWatcher::LightDismissWatcher_::_1_::dtor$1
 * Callees:
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ
 */

// attributes: thunk
__int64 __fastcall winrt::implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::~implements<LightDismissWatcher,winrt::Windows::Foundation::IClosable>(
        __int64 a1)
{
  return winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>(a1);
}
