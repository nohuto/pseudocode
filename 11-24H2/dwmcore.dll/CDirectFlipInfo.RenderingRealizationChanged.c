/*
 * XREFs of ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?DirectFlipEarlyWakeupReady@COverlayContext@@QEBA_NXZ
 *     ?GetClearMode@CLegacyRenderTarget@@MEBA?AW4Enum@ClearMode@@XZ
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetLastPresentCount@CGlobalCompositionSurfaceInfo@@UEBAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDirectFlipInfo::RenderingRealizationChanged(CDirectFlipInfo *this)
{
  __int64 v2; // rcx
  struct CComposition *CurrentFrameId; // rdi
  CGlobalCompositionSurfaceInfo *v4; // rcx
  __int64 (*v5)(void); // rax
  int LastPresentCount; // eax
  bool v7; // zf

  CurrentFrameId = GetCurrentFrameId();
  if ( *(struct CComposition **)(v2 + 96) != CurrentFrameId )
  {
    v4 = *(CGlobalCompositionSurfaceInfo **)(v2 + 16);
    v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 320LL);
    if ( (char *)v5 == (char *)CGlobalCompositionSurfaceInfo::GetLastPresentCount )
    {
      LastPresentCount = CGlobalCompositionSurfaceInfo::GetLastPresentCount(v4);
    }
    else
    {
      LastPresentCount = v5();
    }
    v7 = *((_DWORD *)this + 23) == LastPresentCount;
    *((_DWORD *)this + 23) = LastPresentCount;
    *((_QWORD *)this + 12) = CurrentFrameId;
    *((_BYTE *)this + 104) = !v7;
  }
  return *((_BYTE *)this + 104);
}
