/*
 * XREFs of ?DirectFlipEarlyWakeupReady@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?UseSyncIntervalAndAllowTearing@CDirectFlipInfo@@QEBA_NPEAVIOverlaySwapChain@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::DirectFlipEarlyWakeupReady(COverlayContext *this)
{
  CDirectFlipInfo *v2; // rcx
  struct IOverlaySwapChain *v4; // rax

  v2 = (CDirectFlipInfo *)*((_QWORD *)this + 2426);
  if ( !v2 || !CDirectFlipInfo::RenderingRealizationChanged(v2) )
  {
    return 0;
  }
  v4 = (struct IOverlaySwapChain *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 280LL))(*((_QWORD *)this + 7));
  return CDirectFlipInfo::UseSyncIntervalAndAllowTearing(*((CDirectFlipInfo **)this + 2426), v4) != 0;
}
