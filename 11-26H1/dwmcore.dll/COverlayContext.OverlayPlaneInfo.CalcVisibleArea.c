/*
 * XREFs of ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcVisibleArea@COcclusionContext@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?GetSharedOcclusionContext@CDesktopTree@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsRectInOcclusionRegion@COcclusionContext@@QEBA_NAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 */

char __fastcall COverlayContext::OverlayPlaneInfo::CalcVisibleArea(
        COverlayContext::OverlayPlaneInfo *this,
        const struct CDesktopTree *a2,
        const struct CMILMatrix *a3,
        char a4,
        bool a5)
{
  double v5; // xmm2_8
  const struct COcclusionContext *SharedOcclusionContext; // rax
  __int64 v10; // rdi
  int v12; // eax
  __int64 v13; // rax
  int v14[4]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF

  v15 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, (const struct D2D_RECT_F *)this + 9, (float *)&v15);
  PixelAlign(v14, (unsigned int *)&v15, v5);
  SharedOcclusionContext = CDesktopTree::GetSharedOcclusionContext(a2);
  v10 = (__int64)SharedOcclusionContext;
  if ( !SharedOcclusionContext )
  {
    goto LABEL_8;
  }
  if ( !a5 && !COcclusionContext::IsRectInOcclusionRegion((__int64)SharedOcclusionContext, v14) )
  {
    *((_QWORD *)this + 44) = 1LL;
    return 0;
  }
  if ( TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)this + 57) )
  {
LABEL_8:
    v13 = (v14[3] - v14[1]) * (v14[2] - v14[0]);
  }
  else
  {
    v12 = CVisual::GetZ(*((CVisual **)this + 1), (CVisual **)a2, *(_DWORD *)(v10 + 1080));
    v13 = COcclusionContext::CalcVisibleArea(v10, &v15, v12);
  }
  *((_QWORD *)this + 44) = v13;
  if ( !v13 )
  {
    return 0;
  }
  if ( a4 )
  {
    *((_QWORD *)this + 44) = v13 + 10;
  }
  return 1;
}
