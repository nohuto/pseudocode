/*
 * XREFs of ?GetRailWindowDeviceBounds@CRemoteAppRenderTarget@@IEBA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

int *__fastcall CRemoteAppRenderTarget::GetRailWindowDeviceBounds(
        __int64 a1,
        int *a2,
        const struct D2D_RECT_F *a3,
        __int64 a4)
{
  double v4; // xmm2_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>(a4, a3, (float *)&v7);
  PixelAlign(a2, (unsigned int *)&v7, v4);
  return a2;
}
