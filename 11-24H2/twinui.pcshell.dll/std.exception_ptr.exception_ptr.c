/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z
 * Callers:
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
