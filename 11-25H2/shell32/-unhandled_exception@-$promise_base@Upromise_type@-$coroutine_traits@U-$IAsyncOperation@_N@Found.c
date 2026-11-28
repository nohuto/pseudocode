/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180484634
 * Callers:
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::catch$44 @ 0x180608C74 (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--catch$44.c)
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::catch$14 @ 0x1806094AB (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--catch$14.c)
 *     __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::catch$26 @ 0x180609747 (__anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_--_1_--catch$2.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180234628 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1803AA378 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::unhandled_exception(
        __int64 a1)
{
  __int128 v3; // [rsp+28h] [rbp-30h] BYREF
  __int128 v4; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-10h]

  SRWLock = (PSRWLOCK)(a1 + 72);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  v4 = 0LL;
  __ExceptionPtrCreate(&v4);
  __ExceptionPtrCurrentException(&v4);
  __ExceptionPtrAssign((void *)(a1 + 56), &v4);
  __ExceptionPtrDestroy(&v4);
  v3 = 0LL;
  __ExceptionPtrCopy(&v3, (const void *)(a1 + 56));
  try
  {
    std::rethrow_exception(&v3);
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
