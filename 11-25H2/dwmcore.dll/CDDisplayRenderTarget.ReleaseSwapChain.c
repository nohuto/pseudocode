/*
 * XREFs of ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 * Callers:
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ?DetachFromChannel@CDDisplayRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 *     ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 *     ?ResetSyncLockGroup@CDDisplayRenderTarget@@IEAAXXZ
 */

void __fastcall CDDisplayRenderTarget::ReleaseSwapChain(CDDisplayRenderTarget *this)
{
  __int64 v2; // rcx

  CDDisplayRenderTarget::ResetSyncLockGroup((CDDisplayRenderTarget *)((char *)this - 160));
  COverlayContext::Reset((CDDisplayRenderTarget *)((char *)this + 64));
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease(v2);
  }
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 7);
  CTargetStats::Reset((CDDisplayRenderTarget *)((char *)this + 32992), *((_DWORD *)this + 8245), 0LL);
  *((_BYTE *)this + 33368) = 0;
}
