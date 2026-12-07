/*
 * XREFs of ?Transform@D2DVectorHelper@@YA?AUD2D_VECTOR_2F@@AEBU2@AEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     <none>
 */

struct D2D_VECTOR_2F __fastcall D2DVectorHelper::Transform(
        D2DVectorHelper *this,
        const struct D2D_VECTOR_2F *a2,
        const struct D2D_MATRIX_3X2_F *a3)
{
  __m128 v3; // xmm3
  __m128 v4; // xmm2

  v3 = (__m128)*(unsigned int *)this;
  v4 = (__m128)*((unsigned int *)this + 1);
  v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] * a2[1].x) + (float)(*(float *)this * a2->x)) + a2[2].x;
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * a2->y) + (float)(*((float *)this + 1) * a2[1].y)) + a2[2].y;
  return (struct D2D_VECTOR_2F)_mm_unpacklo_ps(v4, v3).m128_u64[0];
}
