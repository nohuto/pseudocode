/*
 * XREFs of ?GetTreeBounds@CDDARenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 */

__int64 __fastcall CDDARenderTarget::GetTreeBounds(__int64 a1, __int64 a2, __int64 a3)
{
  return CMonitorTransform::GetTreeBounds(a1 + 128, a2, a3);
}
