/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::unhandled_exception
 * Callers:
 *     __anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1_::_1_::catch$26
 *     __lambda_97aaaf7ef36fcdfc72e8e00c3e4f3247_$_ResumeCoro$1::operator()_::_1_::catch$6
 *     __lambda_ca9df4dcfe6d5cd8540c8434d0f06187_$_ResumeCoro$1::operator()_::_1_::catch$4
 * Callees:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

void __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool____void_::unhandled_exception(
        RTL_SRWLOCK *a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+58h] [rbp+10h]

  SRWLock = a1 + 9;
  _Platform_AcquireSRWLockExclusive(a1 + 9);
  v2 = 0LL;
  __ExceptionPtrCreate(&v2);
  __ExceptionPtrCurrentException((__int64)&v2);
  __ExceptionPtrAssign((__int64)&a1[7], (__int64)&v2);
  __ExceptionPtrDestroy((__int64)&v2);
  v3 = 0LL;
  __ExceptionPtrCopy((__int64)&v3, (__int64)&a1[7]);
  std::rethrow_exception(&v3);
  ReleaseSRWLockExclusive_0(SRWLock);
}
