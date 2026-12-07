/*
 * XREFs of ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callees:
 *     ?clear_region@?$vector_facade@W4Type@IRenderTarget@@V?$buffer_impl@W4Type@IRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ResetDrawing@CRenderPerf@@IEAAXXZ
 *     ?Trace_TargetRender@CRenderPerf@@IEAAXW4Type@IRenderTarget@@@Z
 */

void __fastcall CRenderPerf::NotifyEndFrame(CRenderPerf *this)
{
  struct CComposition *CurrentFrameId; // rax
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  int v5; // esi

  CurrentFrameId = GetCurrentFrameId();
  if ( (struct CComposition *)*v3 == CurrentFrameId )
  {
    v4 = v3 + 1;
    v5 = *(_DWORD *)(v3[2] - 4LL);
    detail::vector_facade<enum IRenderTarget::Type,detail::buffer_impl<enum IRenderTarget::Type,4,1,detail::liberal_expansion_policy>>::clear_region(
      v4,
      (v3[2] - 4LL - *v4) >> 2,
      1LL);
    if ( v4[1] == *v4 )
    {
      if ( *((_DWORD *)this + 48) )
      {
        CRenderPerf::Trace_TargetRender((__int64)this, v5);
      }
      CRenderPerf::ResetDrawing(this);
    }
  }
}
