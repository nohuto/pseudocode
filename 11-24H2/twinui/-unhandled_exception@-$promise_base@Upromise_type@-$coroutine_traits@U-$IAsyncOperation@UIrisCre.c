/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18032C784
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::catch$24 @ 0x1803C0D35 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCoro$1_--_1_--ca.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::catch$79 @ 0x1803C151E (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C151E.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1803C2520 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C2520.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1803C2688 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C2688.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x180112547 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1802D0778 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::unhandled_exception(
        __int64 a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+58h] [rbp+10h]

  SRWLock = (RTL_SRWLOCK *)(a1 + 72);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  v2 = 0LL;
  __ExceptionPtrCreate(&v2);
  __ExceptionPtrCurrentException(&v2);
  __ExceptionPtrAssign((void *)(a1 + 56), &v2);
  __ExceptionPtrDestroy(&v2);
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
