/*
 * XREFs of ?CanDiscardCornerRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 * Callers:
 *     ?OptimizeCornerRects@COcclusionContext@@QEBAXPEAVCCornerRects@@H@Z
 * Callees:
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?TrimCornerRect@CArrayBasedCoverageSet@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 */

char __fastcall COcclusionContext::CanDiscardCornerRect(__int64 a1, struct D2D_RECT_F *a2, int a3)
{
  bool v3; // zf
  struct D2D_RECT_F v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_BYTE *)(a1 + 1108) == 0;
  v7 = 0LL;
  if ( v3 )
  {
    v7 = *a2;
  }
  else
  {
    COcclusionContext::PageInPixelsRectToDeviceRect(a1, a2, (__int64)&v7);
  }
  return CArrayBasedCoverageSet::TrimCornerRect(a1 + 568, &v7, a3);
}
