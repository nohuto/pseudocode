/*
 * XREFs of ?GetResults@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVApplicationFlyoutView@@PEAUHWND__@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@AEBU1234@AEBU1234@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _CxxThrowException_0
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,ApplicationFlyoutView *,HWND__ *>::promise_type,winrt::Windows::Foundation::IAsyncAction>::GetResults(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  __int64 v4; // rdx
  __int64 pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  __int64 v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 72));
  v2 = *(_DWORD *)(v1 + 96);
  if ( v2 != 1 )
  {
    try
    {
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncAction const &,winrt::Windows::Foundation::IAsyncAction const &>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::rethrow_if_failed(
        v1,
        v2);
      v9 = 0;
      v10 = 0LL;
      pExceptionObject = 0LL;
      v6 = -1430532899;
      v7 = -2147483634;
      v8 = 0LL;
      winrt::hresult_error::originate((__int64)&pExceptionObject, 0x8000000E, 0LL, &v9);
      throw (winrt::hresult_illegal_method_call *)&pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 96) = *(_DWORD *)winrt::to_hresult(&v12);
      return v12;
    }
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 72));
  return 0LL;
}
