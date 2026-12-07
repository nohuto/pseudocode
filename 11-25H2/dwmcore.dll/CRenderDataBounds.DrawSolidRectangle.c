/*
 * XREFs of ?DrawSolidRectangle@CRenderDataBounds@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CRenderDataBounds::DrawSolidRectangle(__int64 a1, const struct D2D_RECT_F *a2)
{
  CRenderDataBounds::AddBounds(a1, a2);
  return 0LL;
}
