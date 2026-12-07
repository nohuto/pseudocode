/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::catch$21
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::current_exception(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException((__int64)a1);
  return a1;
}
