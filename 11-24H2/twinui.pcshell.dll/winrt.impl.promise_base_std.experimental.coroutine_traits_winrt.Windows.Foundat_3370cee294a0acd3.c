/*
 * XREFs of winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callers:
 *     __lambda_bf93c7efac020c72bf4bcf3d129ab71b_$_ResumeCoro$1::operator()_::_1_::catch$4
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??0slim_lock_guard@winrt@@QEAA@AEAUslim_mutex@1@@Z
 *     ??1exception_ptr@std@@QEAA@XZ
 *     ??4exception_ptr@std@@QEAAAEAV01@AEBV01@@Z
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_bf93c7efac020c72bf4bcf3d129ab71b__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception(
        __int64 a1)
{
  _QWORD *v2; // rax
  std::exception_ptr *v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  winrt::slim_lock_guard::slim_lock_guard((winrt::slim_lock_guard *)&SRWLock, (RTL_SRWLOCK *)(a1 + 72));
  v2 = std::current_exception(v4);
  std::exception_ptr::operator=(a1 + 56, (__int64)v2);
  std::exception_ptr::~exception_ptr((std::exception_ptr *)v4);
  v3 = std::exception_ptr::exception_ptr((std::exception_ptr *)v5, (const struct std::exception_ptr *)(a1 + 56));
  try
  {
    std::rethrow_exception(v3);
  }
  catch ( winrt::hresult_canceled )
  {
    *(_DWORD *)(a1 + 96) = 2;
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 96) = 3;
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}
