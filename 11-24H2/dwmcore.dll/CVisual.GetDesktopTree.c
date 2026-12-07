/*
 * XREFs of ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 * Callers:
 *     ?ComputeCursorRenderTransform@COffScreenRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCursorCaptureContext@CCaptureRenderTarget@@IEBA_NPEAPEBVCDesktopTree@@PEAPEBVCVisual@@@Z
 *     ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 *     ?HasOverlappingCornerRects@COverlayContext@@CA_NPEAVOverlayPlaneInfo@1@AEBV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 *     ?ShouldRenderCursor@CCaptureRenderTarget@@MEBA_NPEBVCVisual@@@Z
 *     ?ShouldRenderCursor@COffScreenRenderTarget@@MEBA_NPEBVCVisual@@@Z
 *     ?UpdateNotificationMode@CCursorVisual@@QEAAXXZ
 * Callees:
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CDesktopTree *__fastcall CVisual::GetDesktopTree(CVisual *this)
{
  __int64 v2; // rbx
  struct CVisualTree *VisualTreeNoRef; // rax
  struct CVisualTree *v4; // rsi

  v2 = 0LL;
  while ( this )
  {
    VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this);
    v4 = VisualTreeNoRef;
    if ( VisualTreeNoRef
      && (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)VisualTreeNoRef + 184LL))(VisualTreeNoRef) )
    {
      return v4;
    }
    this = (CVisual *)*((_QWORD *)this + 11);
  }
  return (struct CDesktopTree *)v2;
}
