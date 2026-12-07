/*
 * XREFs of ?Multiply@CTouchDragVisualHelper@@SA?AUD2D_POINT_3F@@PEBU2@M@Z
 * Callers:
 *     ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_3F@@@Z
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 * Callees:
 *     <none>
 */

float *__fastcall CTouchDragVisualHelper::Multiply(float *a1, float *a2, float a3)
{
  float v3; // xmm0_4
  float *result; // rax
  float v5; // xmm1_4
  float v6; // xmm2_4

  v3 = a3 * *a2;
  result = a1;
  v5 = a3 * a2[1];
  v6 = a3 * a2[2];
  *a1 = v3;
  a1[1] = v5;
  a1[2] = v6;
  return result;
}
