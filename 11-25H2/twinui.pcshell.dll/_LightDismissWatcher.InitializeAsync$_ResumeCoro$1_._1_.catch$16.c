/*
 * XREFs of _LightDismissWatcher::InitializeAsync$_ResumeCoro$1_::_1_::catch$16
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 */

__int64 __fastcall LightDismissWatcher::InitializeAsync__ResumeCoro_1_::_1_::catch_16(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 192);
  *(_WORD *)(v2 + 8) = -1;
  *(_QWORD *)(v2 + 144) = v2 - 112;
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *,winrt::weak_ref<LightDismissWatcher>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::unhandled_exception((RTL_SRWLOCK *)(v2 - 112));
  return 0LL;
}
