/*
 * XREFs of ??1COcclusionContext@@QEAA@XZ
 * Callers:
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CaptureBitsResponse@@MEAA@XZ
 *     ??1CCachedVisualImage@@MEAA@XZ
 *     ??1CDesktopTree@@UEAA@XZ
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CD2DClipStack@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1COccluderClipStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall COcclusionContext::~COcclusionContext(COcclusionContext *this)
{
  detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>((__int64 *)this + 168);
  operator delete(*((void **)this + 165));
  operator delete(*((void **)this + 162));
  operator delete(*((void **)this + 159));
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 568);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 62);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 53);
  CLightStack::~CLightStack((COcclusionContext *)((char *)this + 192));
  COccluderClipStack::~COccluderClipStack((void **)this + 18);
  CD2DClipStack::~CD2DClipStack((void **)this + 15);
  operator delete(*((void **)this + 10));
  operator delete(*((void **)this + 3));
  std::unique_ptr<CVisualTreePath>::~unique_ptr<CVisualTreePath>((__int64 **)this + 1);
}
