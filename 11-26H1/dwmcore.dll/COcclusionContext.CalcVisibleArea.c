/*
 * XREFs of ?CalcVisibleArea@COcclusionContext@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 * Callers:
 *     ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 * Callees:
 *     ?CalcVisibleArea@CArrayBasedCoverageSet@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 */

__int64 __fastcall COcclusionContext::CalcVisibleArea(__int64 a1, __int128 *a2, int a3)
{
  bool v3; // zf
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_BYTE *)(a1 + 1108) == 0;
  v7 = 0LL;
  if ( v3 )
  {
    v7 = *a2;
  }
  else
  {
    COcclusionContext::PageInPixelsRectToDeviceRect(a1, a2, (struct D2D_RECT_F *)&v7);
  }
  return CArrayBasedCoverageSet::CalcVisibleArea(a1 + 568, (__int64)&v7, a3);
}
