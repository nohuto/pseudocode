/*
 * XREFs of winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const_&_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____::get_Completed
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____anonymous_namespace_::PinConsentPromptManager___std::shared_ptr_PinOperationContext__PinConsentPromptContent_const___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IReference_bool_____::get_Completed(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  winrt::impl::implements_delegate_base *v6; // rbx
  winrt::impl::implements_delegate_base *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a1 + 56;
  if ( !a1 )
  {
    v4 = 72LL;
  }
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)v4);
  v5 = a1 + 64;
  if ( !a1 )
  {
    v5 = 80LL;
  }
  v8 = *(winrt::impl::implements_delegate_base **)v5;
  v6 = v8;
  winrt::Windows::Foundation::IUnknown::add_ref(&v8);
  ReleaseSRWLockExclusive_0((PSRWLOCK)v4);
  *a2 = v6;
  return 0LL;
}
