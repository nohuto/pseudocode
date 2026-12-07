/*
 * XREFs of ?UpdateAlphaMode@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 * Callees:
 *     ?OverlaysEnabled@COverlayContext@@QEBA_NXZ
 *     ?SetAlphaMode@CDDisplaySwapChain@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CDDisplayRenderTarget::UpdateAlphaMode(CDDisplayRenderTarget *this)
{
  unsigned int v2; // edx
  CDDisplaySwapChain *v3; // rcx

  v2 = 2 * !COverlayContext::OverlaysEnabled((CDDisplayRenderTarget *)((char *)this + 224)) + 1;
  if ( *((_DWORD *)this + 33) != v2 )
  {
    v3 = (CDDisplaySwapChain *)(*((_QWORD *)this + 26) + 24LL);
    *((_DWORD *)this + 33) = v2;
    CDDisplaySwapChain::SetAlphaMode(v3, v2);
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30824);
  }
}
