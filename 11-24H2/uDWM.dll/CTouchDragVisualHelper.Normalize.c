/*
 * XREFs of ?Normalize@CTouchDragVisualHelper@@SAXPEAUD2D_VECTOR_3F@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 * Callees:
 *     ?Length@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_3F@@@Z
 *     ?Multiply@CTouchDragVisualHelper@@SA?AUD2D_POINT_3F@@PEBU2@M@Z
 */

void __fastcall CTouchDragVisualHelper::Normalize(struct D2D_VECTOR_3F *a1)
{
  float v2; // xmm0_4
  float *v3; // rax
  FLOAT v4; // ecx
  float v5[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = CTouchDragVisualHelper::Length(a1);
  if ( v2 < 0.00000011920929 )
  {
    a1->x = 1.0;
  }
  else
  {
    v3 = CTouchDragVisualHelper::Multiply(v5, &a1->x, 1.0 / v2);
    v4 = v3[2];
    *(_QWORD *)&a1->x = *(_QWORD *)v3;
    a1->z = v4;
  }
}
