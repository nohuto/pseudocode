/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAULightDismissWatcher@@U?$com_ptr@UIServiceProvider@@@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_14589650329989d750fc84adf18544c2___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_19e03c8e42132b9889cd2e32b251bfc4___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_2e1c882e521cff51595aee08980f6479___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_c917ce79bdaafa8962e2dd6e93116a90___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_fbd235ebde5f5aadaadf99d110deb0e1___
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callees:
 *     <none>
 */

std::exception_ptr *__fastcall std::exception_ptr::exception_ptr(
        std::exception_ptr *this,
        const struct std::exception_ptr *a2)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  __ExceptionPtrCopy((__int64)this, (__int64)a2);
  return this;
}
