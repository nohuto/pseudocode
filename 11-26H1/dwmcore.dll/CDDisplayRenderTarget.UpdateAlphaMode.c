/*
 * XREFs of ?UpdateAlphaMode@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 * Callees:
 *     ?SetAlphaMode@CDDisplaySwapChain@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CDDisplayRenderTarget::UpdateAlphaMode(CDDisplayRenderTarget *this)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( *((_DWORD *)this + 58) <= 1u )
  {
    v1 = 3;
  }
  if ( *((_DWORD *)this + 33) != v1 )
  {
    *((_DWORD *)this + 33) = v1;
    CDDisplaySwapChain::SetAlphaMode((CDDisplaySwapChain *)(*((_QWORD *)this + 27) + 24LL), v1);
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30456);
  }
}
