/*
 * XREFs of ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?DisableIndependentFlip@CDirectFlipInfo@@QEAAJXZ
 *     ?EnsureIndependentFlipState@CDirectFlipInfo@@QEAAJXZ
 *     ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDirectFlipInfo::IsIndependentFlip(CDirectFlipInfo *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 352LL))(*((_QWORD *)this + 2));
}
