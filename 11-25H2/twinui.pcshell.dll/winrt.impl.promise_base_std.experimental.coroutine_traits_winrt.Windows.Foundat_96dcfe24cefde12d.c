/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callers:
 *     _LightDismissWatcher::InitializeAsync$_ResumeCoro$1_::_1_::catch$16
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$88
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??0slim_lock_guard@winrt@@QEAA@AEAUslim_mutex@1@@Z
 *     ??1exception_ptr@std@@QEAA@XZ
 *     ??4exception_ptr@std@@QEAAAEAV01@AEBV01@@Z
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ReleaseSRWLockExclusive_0
 */

void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *,winrt::weak_ref<LightDismissWatcher>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::unhandled_exception(
        RTL_SRWLOCK *a1)
{
  _QWORD *v2; // rax
  std::exception_ptr *v3; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  winrt::slim_lock_guard::slim_lock_guard((winrt::slim_lock_guard *)&SRWLock, a1 + 9);
  v2 = std::current_exception(v4);
  std::exception_ptr::operator=((__int64)&a1[7], (__int64)v2);
  std::exception_ptr::~exception_ptr((std::exception_ptr *)v4);
  v3 = std::exception_ptr::exception_ptr((std::exception_ptr *)v5, (const struct std::exception_ptr *)&a1[7]);
  std::rethrow_exception(v3);
  ReleaseSRWLockExclusive_0(SRWLock);
}
