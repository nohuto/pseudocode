/*
 * XREFs of ?StopInternal@CComputeScribbleScheduler@@AEAAXXZ
 * Callers:
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?Schedule@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@II@Z
 *     ?TurnOffScribblingForTarget@CSuperWetInkManager@@AEBAXPEAVIMonitorTarget@@@Z
 * Callees:
 *     ?ClearScribbles@CComputeScribbleFramebuffer@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CComputeScribbleScheduler::StopInternal(CComputeScribbleScheduler *this)
{
  RTL_SRWLOCK **v1; // rsi
  RTL_SRWLOCK **i; // rbx

  v1 = (RTL_SRWLOCK **)*((_QWORD *)this + 17);
  for ( i = (RTL_SRWLOCK **)*((_QWORD *)this + 16); i != v1; ++i )
  {
    CComputeScribbleFramebuffer::ClearScribbles(*i);
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 14);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 15);
}
