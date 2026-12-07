/*
 * XREFs of ?LegacyModify@CPinnedList@@W7EAAJPEFBU_ITEMIDLIST@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAULightDismissWatcher@@U?$com_ptr@UIServiceProvider@@@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 */

__int64 CPinnedList::LegacyModify()
{
  return winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::GetTrustLevel();
}
