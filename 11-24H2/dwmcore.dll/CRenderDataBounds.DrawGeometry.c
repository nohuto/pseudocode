/*
 * XREFs of ?DrawGeometry@CRenderDataBounds@@UEAAJPEAVCLegacyMilBrush@@PEAVCGeometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBoundsSafe@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRenderDataBounds::DrawGeometry(
        CRenderDataBounds *this,
        struct CLegacyMilBrush *a2,
        struct CGeometry *a3)
{
  struct D2D_RECT_F v5; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 && a3 )
  {
    v5 = 0LL;
    CGeometry::GetBoundsSafe(a3, 0LL, (__int64)&v5);
    CRenderDataBounds::AddBounds((__int64)this, &v5);
  }
  return 0LL;
}
