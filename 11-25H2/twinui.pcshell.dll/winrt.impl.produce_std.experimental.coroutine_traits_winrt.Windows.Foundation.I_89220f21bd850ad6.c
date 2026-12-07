/*
 * XREFs of ?get_ErrorCode@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAULightDismissWatcher@@U?$com_ptr@UIServiceProvider@@@4@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAUhresult@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorCode@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?AUhresult@3@XZ
 */

__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::get_ErrorCode(
        __int64 a1,
        _DWORD *a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *a2 = *winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *,winrt::weak_ref<LightDismissWatcher>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::ErrorCode(
           (a1 - 24) & -(__int64)(a1 != 0),
           &v3);
  return 0LL;
}
