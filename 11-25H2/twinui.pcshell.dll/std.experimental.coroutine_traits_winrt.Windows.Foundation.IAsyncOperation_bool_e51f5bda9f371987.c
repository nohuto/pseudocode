/*
 * XREFs of ??_Gpromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@@experimental@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *>::promise_type::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x70);
  }
  return a1;
}
