/*
 * XREFs of ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 * Callers:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callees:
 *     ?clear_region@?$vector_facade@W4Type@IRenderTarget@@V?$buffer_impl@W4Type@IRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ResetDrawing@CRenderPerf@@IEAAXXZ
 *     ?Trace_TargetRender@CRenderPerf@@IEAAXW4Type@IRenderTarget@@@Z
 */

void __fastcall CRenderPerf::NotifyEndFrame(CRenderPerf *this)
{
  CComposition *CurrentFrameId; // rax
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  int *v5; // rdx
  int v6; // esi

  CurrentFrameId = GetCurrentFrameId();
  if ( (CComposition *)*v3 == CurrentFrameId )
  {
    v4 = v3 + 1;
    v5 = (int *)(v3[2] - 4LL);
    v6 = *v5;
    detail::vector_facade<enum IRenderTarget::Type,detail::buffer_impl<enum IRenderTarget::Type,4,1,detail::liberal_expansion_policy>>::clear_region(
      v4,
      ((__int64)v5 - *v4) >> 2,
      1LL);
    if ( v4[1] == *v4 )
    {
      if ( *((_DWORD *)this + 48) )
      {
        CRenderPerf::Trace_TargetRender((__int64)this, v6);
      }
      CRenderPerf::ResetDrawing(this);
    }
  }
}
