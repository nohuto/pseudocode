/*
 * XREFs of ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 * Callers:
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?CalcSwapChainBufferSize@CMonitorTransform@@QEAA?AUD2D_SIZE_U@@AEBU2@PEBVCD3DDevice@@AEBVOverlayCaps@@@Z
 *     ?OnBufferResize@COverlayContext@@QEAAXXZ
 *     ?ResizeBuffers@CDDisplaySwapChain@@UEAAJAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

__int64 __fastcall CDDisplayRenderTarget::ResizeSwapChainBuffers(CDDisplayRenderTarget *this)
{
  __int64 v1; // r9
  COverlayContext *v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct D2D_SIZE_U v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = (CDDisplayRenderTarget *)((char *)this + 72);
    v4 = (_QWORD *)CMonitorTransform::CalcSwapChainBufferSize(
                     (CDDisplayRenderTarget *)((char *)this + 29896),
                     &v10,
                     (const struct D2D_SIZE_U *)this + 3,
                     *(const struct OverlayCaps **)(v1 + 64),
                     (CDDisplayRenderTarget *)((char *)this + 72));
    v5 = *((_QWORD *)this + 7) + 24LL;
    *((_QWORD *)this - 5) = *v4;
    if ( *(_QWORD *)(v5 + 492) != *((_QWORD *)this - 5) )
    {
      v6 = CDDisplaySwapChain::ResizeBuffers(
             (CDDisplaySwapChain *)v5,
             (CDDisplayRenderTarget *)((char *)this - 32),
             (const struct D2D_SIZE_U *)this - 5,
             *((_DWORD *)this + 8050));
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          316LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
      COverlayContext::OnBufferResize(v3);
      CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30296);
    }
  }
  return 0LL;
}
