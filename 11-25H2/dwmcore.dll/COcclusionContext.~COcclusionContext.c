/*
 * XREFs of ??1COcclusionContext@@QEAA@XZ
 * Callers:
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CaptureBitsResponse@@MEAA@XZ
 *     ??1CCachedVisualImage@@MEAA@XZ
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??1CHolographicInteropTexture@@MEAA@XZ
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$expandable_buffer_base@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CD2DClipStack@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1COccluderClipStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall COcclusionContext::~COcclusionContext(COcclusionContext *this)
{
  void **v2; // rcx
  void **v3; // rcx

  detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((_QWORD *)this + 220);
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v2);
  operator delete(*((void **)this + 217));
  operator delete(*((void **)this + 214));
  operator delete(*((void **)this + 211));
  detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::clear((_QWORD *)this + 159);
  detail::expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>::~expandable_buffer_base<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2>(v3);
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)this + 1088);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 576);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 63);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 54);
  CLightStack::~CLightStack((COcclusionContext *)((char *)this + 200));
  COccluderClipStack::~COccluderClipStack((void **)this + 19);
  CD2DClipStack::~CD2DClipStack((void **)this + 16);
  operator delete(*((void **)this + 11));
  operator delete(*((void **)this + 4));
  std::unique_ptr<CVisualTreePath>::~unique_ptr<CVisualTreePath>((void **)this + 2);
}
