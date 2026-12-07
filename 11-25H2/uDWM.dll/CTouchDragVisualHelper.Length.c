/*
 * XREFs of ?Length@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_3F@@@Z
 * Callers:
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_3F@@@Z
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 * Callees:
 *     _o_sqrtf_0
 */

float __fastcall CTouchDragVisualHelper::Length(const struct D2D_VECTOR_3F *a1)
{
  return o_sqrtf_0((float)((float)(a1->x * a1->x) + (float)(a1->y * a1->y)) + (float)(a1->z * a1->z));
}
