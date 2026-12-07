/*
 * XREFs of ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetSyncLockGroup@CDDisplayRenderTarget@@IEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateRefreshRate@CDDisplaySwapChain@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessUpdateRefreshRate(
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERTARGET_UPDATEREFRESHRATE *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  signed __int32 updated; // eax
  __int64 v7; // rcx
  unsigned int v8; // r9d

  CDDisplayRenderTarget::ResetSyncLockGroup(this);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 25);
  updated = CDDisplayRenderTarget::EnsureDXGIOutput(this, v4, v5);
  if ( updated < 0 )
  {
    v8 = 253;
    goto LABEL_6;
  }
  CDDisplayRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 20);
  v7 = *((_QWORD *)this + 26);
  if ( v7 )
  {
    updated = CDDisplaySwapChain::UpdateRefreshRate((CDDisplaySwapChain *)(v7 + 24));
    if ( updated < 0 )
    {
      v8 = 261;
LABEL_6:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v8, 0LL);
      CDDisplayRenderTarget::ReleaseSwapChain((CDDisplayRenderTarget *)((char *)this + 160));
    }
  }
  return 0LL;
}
