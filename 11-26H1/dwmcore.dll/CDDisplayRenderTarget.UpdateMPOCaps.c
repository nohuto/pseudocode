/*
 * XREFs of ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateAlphaMode@CDDisplayRenderTarget@@IEAAXXZ
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::UpdateMPOCaps(CDDisplayRenderTarget *this)
{
  unsigned __int32 v1; // ebx
  CDDisplayRenderTarget *v2; // rdi
  signed __int32 updated; // eax

  v1 = 0;
  v2 = (CDDisplayRenderTarget *)((char *)this - 160);
  if ( *((_QWORD *)this + 7) )
  {
    updated = COverlayContext::UpdateMPOCaps((CDDisplayRenderTarget *)((char *)this + 72));
    v1 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x10Au, 0LL);
    }
    CDDisplayRenderTarget::UpdateAlphaMode(v2);
  }
  return v1;
}
