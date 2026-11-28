/*
 * XREFs of winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults @ 0x1805BFF30
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x180237D24 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180237D3C (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029362C (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed @ 0x1805C2EC8 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805C2EC8.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 72));
  v2 = *(unsigned int *)(v1 + 96);
  if ( (_DWORD)v2 != 1 )
  {
    winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed(
      v1,
      v2);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 72));
  return 0LL;
}
