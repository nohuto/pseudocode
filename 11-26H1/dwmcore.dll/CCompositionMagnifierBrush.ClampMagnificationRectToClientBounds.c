/*
 * XREFs of ?ClampMagnificationRectToClientBounds@CCompositionMagnifierBrush@@CA?AUD2D_POINT_2F@@PEBVCVisualTree@@AEBU2@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 * Callees:
 *     <none>
 */

struct D2D_POINT_2F __fastcall CCompositionMagnifierBrush::ClampMagnificationRectToClientBounds(
        const struct CVisualTree *a1,
        const struct D2D_POINT_2F *a2,
        const struct D2D_SIZE_F *a3)
{
  __m128 v3; // xmm2
  __m128 y_low; // xmm3
  __m128 x_low; // xmm4
  float v6; // xmm1_4
  float v7; // xmm5_4
  __m128 v8; // xmm0
  float v9; // xmm0_4
  __m128 v10; // xmm0
  float v11; // xmm2_4

  y_low = (__m128)LODWORD(a2->y);
  x_low = (__m128)LODWORD(a2->x);
  v3 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a1 + 2504));
  y_low.m128_f32[0] = y_low.m128_f32[0] - (float)(a3->height * 0.5);
  x_low.m128_f32[0] = x_low.m128_f32[0] - (float)(a3->width * 0.5);
  v6 = y_low.m128_f32[0] + a3->height;
  v7 = x_low.m128_f32[0] + a3->width;
  if ( v3.m128_f32[0] <= x_low.m128_f32[0] )
  {
    v9 = _mm_shuffle_ps(v3, v3, 170).m128_f32[0];
    if ( v7 > v9 )
    {
      x_low.m128_f32[0] = x_low.m128_f32[0] - (float)(v7 - v9);
    }
  }
  else
  {
    v8 = v3;
    v8.m128_f32[0] = (float)(v3.m128_f32[0] - x_low.m128_f32[0]) + x_low.m128_f32[0];
    x_low = v8;
  }
  v10 = _mm_shuffle_ps(v3, v3, 85);
  if ( v10.m128_f32[0] <= y_low.m128_f32[0] )
  {
    v11 = _mm_shuffle_ps(v3, v3, 255).m128_f32[0];
    if ( v6 > v11 )
    {
      y_low.m128_f32[0] = y_low.m128_f32[0] - (float)(v6 - v11);
    }
  }
  else
  {
    v10.m128_f32[0] = (float)(v10.m128_f32[0] - y_low.m128_f32[0]) + y_low.m128_f32[0];
    y_low = v10;
  }
  return (struct D2D_POINT_2F)_mm_unpacklo_ps(x_low, y_low).m128_u64[0];
}
