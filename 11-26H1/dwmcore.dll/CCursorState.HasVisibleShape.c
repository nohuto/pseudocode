/*
 * XREFs of ?HasVisibleShape@CCursorState@@QEBA_NXZ
 * Callers:
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCursorState::HasVisibleShape(CCursorState *this)
{
  return *((_QWORD *)this + 23) != 0LL;
}
