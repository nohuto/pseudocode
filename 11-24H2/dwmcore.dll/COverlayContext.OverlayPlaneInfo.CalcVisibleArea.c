/*
 * XREFs of ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcVisibleArea@CArrayBasedCoverageSet@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 *     ?GetSharedOcclusionContext@CDesktopTree@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsRectInOcclusionRegion@COcclusionContext@@QEBA_NAEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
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
  int v12; // esi
  __int64 v13; // rax
  bool v14; // zf
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  int v16[4]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  v17 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)a3, (const struct D2D_RECT_F *)this + 9, (float *)&v17);
  PixelAlign((int *)&v15, (unsigned int *)&v17, v5);
  SharedOcclusionContext = CDesktopTree::GetSharedOcclusionContext(a2);
  v10 = (__int64)SharedOcclusionContext;
  if ( !SharedOcclusionContext )
  {
    goto LABEL_13;
  }
  if ( !a5 && !COcclusionContext::IsRectInOcclusionRegion((__int64)SharedOcclusionContext, (int *)&v15) )
  {
    *((_QWORD *)this + 44) = 1LL;
    return 0;
  }
  if ( TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)this + 57) )
  {
LABEL_13:
    LODWORD(v13) = (HIDWORD(v15) - DWORD1(v15)) * (DWORD2(v15) - v15);
    goto LABEL_14;
  }
  v12 = CVisual::GetZ(*((CVisual **)this + 1), a2, *(_DWORD *)(v10 + 1496));
  if ( !v12 )
  {
    v13 = (__int64)PixelAlign(v16, (unsigned int *)&v17, v5);
    LODWORD(v13) = (*(_DWORD *)(v13 + 12) - *(_DWORD *)(v13 + 4)) * (*(_DWORD *)(v13 + 8) - *(_DWORD *)v13);
LABEL_14:
    v13 = (int)v13;
    goto LABEL_15;
  }
  v14 = *(_BYTE *)(v10 + 1524) == 0;
  v15 = 0LL;
  if ( v14 )
  {
    v15 = v17;
  }
  else
  {
    COcclusionContext::PageInPixelsRectToDeviceRect(v10, &v17, (__int64)&v15);
  }
  v13 = CArrayBasedCoverageSet::CalcVisibleArea(v10 + 576, (__int64)&v15, v12);
LABEL_15:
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
