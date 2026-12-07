/*
 * XREFs of ?IsNormalDesktopRender@CDrawingContext@@QEBA_NXZ
 * Callers:
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawingContext::IsNormalDesktopRender(CDrawingContext *this)
{
  return *((_QWORD *)this + 5) && !*((_BYTE *)g_pComposition + 6498);
}
