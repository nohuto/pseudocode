/*
 * XREFs of ?GetCurrentFlipExSurface@CWindowNode@@AEBAPEAVCCompositionSurfaceBitmap@@XZ
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?RenderRevealBorder@CWindowNode@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEBVCShape@@@Z
 * Callees:
 *     <none>
 */

struct CCompositionSurfaceBitmap *__fastcall CWindowNode::GetCurrentFlipExSurface(CWindowNode *this)
{
  struct CCompositionSurfaceBitmap *result; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( (*((_BYTE *)this + 896) & 0x10) == 0 )
  {
    return 0LL;
  }
  v2 = *((_QWORD *)this + 105);
  if ( (v2 & 2) != 0 )
  {
    result = (struct CCompositionSurfaceBitmap *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
    v3 = *(_QWORD *)result;
  }
  else
  {
    v3 = *((_QWORD *)this + 105) & 1LL;
    result = (struct CCompositionSurfaceBitmap *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( !v3 )
  {
    return 0LL;
  }
  if ( v3 != 1 )
  {
    return (struct CCompositionSurfaceBitmap *)*((_QWORD *)result + 2);
  }
  return result;
}
