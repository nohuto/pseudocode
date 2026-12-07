/*
 * XREFs of ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?DirectFlipEarlyWakeupReady@COverlayContext@@QEBA_NXZ
 *     ?GetClearMode@CLegacyRenderTarget@@MEBA?AW4Enum@ClearMode@@XZ
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDirectFlipInfo::RenderingRealizationChanged(CDirectFlipInfo *this)
{
  __int64 v2; // rcx
  CComposition *CurrentFrameId; // rsi
  int v5; // eax
  bool v6; // zf

  CurrentFrameId = GetCurrentFrameId();
  if ( *(CComposition **)(v2 + 96) != CurrentFrameId )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 16) + 320LL))(*(_QWORD *)(v2 + 16));
    v6 = *((_DWORD *)this + 23) == v5;
    *((_DWORD *)this + 23) = v5;
    *((_QWORD *)this + 12) = CurrentFrameId;
    *((_BYTE *)this + 104) = !v6;
  }
  return *((_BYTE *)this + 104);
}
