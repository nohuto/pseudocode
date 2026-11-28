/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception @ 0x1805D9820
 * Callers:
 *     __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::catch$13 @ 0x18060D13D (__anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$_ea_18060D13D.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180234628 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1803AA378 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

void __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception(
        RTL_SRWLOCK *a1)
{
  __int128 v2; // [rsp+28h] [rbp-30h] BYREF
  __int128 v3; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-10h]

  SRWLock = a1 + 9;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 9);
  v3 = 0LL;
  __ExceptionPtrCreate(&v3);
  __ExceptionPtrCurrentException(&v3);
  __ExceptionPtrAssign(&a1[7], &v3);
  __ExceptionPtrDestroy(&v3);
  v2 = 0LL;
  __ExceptionPtrCopy(&v2, &a1[7]);
  std::rethrow_exception(&v2);
  ReleaseSRWLockExclusive_0(SRWLock);
}
