/*
 * XREFs of ?RenderPerf_ApplyLayer@CLayer@@QEBAXXZ
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLayer::RenderPerf_ApplyLayer(CLayer *this)
{
  __int64 v2; // rdi
  struct CComposition *CurrentFrameId; // rax
  __int64 v4; // rcx
  struct CComposition *v5; // rax
  __int64 v6; // rcx

  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(CLayer *))(*(_QWORD *)this + 16LL))(this);
    if ( (*(unsigned int (__fastcall **)(CLayer *))(*(_QWORD *)this + 8LL))(this) == 1 )
    {
      CurrentFrameId = GetCurrentFrameId();
      if ( *(struct CComposition **)(v4 + 16) == CurrentFrameId )
      {
        ++*(_DWORD *)(v4 + 212);
        *(_QWORD *)(v4 + 176) += v2;
      }
    }
    else
    {
      v5 = GetCurrentFrameId();
      if ( *(struct CComposition **)(v6 + 16) == v5 )
      {
        ++*(_DWORD *)(v6 + 216);
        *(_QWORD *)(v6 + 184) += v2;
      }
    }
  }
}
