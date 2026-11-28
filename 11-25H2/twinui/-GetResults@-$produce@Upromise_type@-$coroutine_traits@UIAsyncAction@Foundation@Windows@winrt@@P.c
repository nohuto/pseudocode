/*
 * XREFs of ?GetResults@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x180325EF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18011224F (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180112267 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z @ 0x18032B810 (-rethrow_if_failed@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction>::GetResults(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-38h]
  __int128 v5; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 72));
  if ( *(_DWORD *)(v1 + 96) != 1 )
  {
    try
    {
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::rethrow_if_failed();
      v4 = 0;
      v5 = 0LL;
      winrt::hresult_error::hresult_error(
        (__int64)pExceptionObject,
        (unsigned int)winrt::impl::error_illegal_method_call);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v3 + 96) = *winrt::to_hresult(&v8);
      return v8;
    }
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 72));
  return 0LL;
}
