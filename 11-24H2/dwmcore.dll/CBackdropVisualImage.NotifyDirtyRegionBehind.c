/*
 * XREFs of ?NotifyDirtyRegionBehind@CBackdropVisualImage@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

char __fastcall CBackdropVisualImage::NotifyDirtyRegionBehind(const __m128i *a1)
{
  struct D2D_RECT_F v1; // xmm1
  bool v2; // al
  const struct D2D_RECT_F *v3; // rdx
  char v4; // r8
  float *v5; // rdx
  struct D2D_RECT_F v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = (struct D2D_RECT_F)_mm_loadu_si128(a1 + 6);
  v7 = v1;
  v2 = IsEmpty(&v7);
  v4 = 0;
  if ( !v2
    && !IsEmpty(v3)
    && _mm_shuffle_ps((__m128)v1, (__m128)v1, 170).m128_f32[0] > *v5
    && v5[2] > v1.left
    && _mm_shuffle_ps((__m128)v1, (__m128)v1, 255).m128_f32[0] > v5[1]
    && v5[3] > _mm_shuffle_ps((__m128)v1, (__m128)v1, 85).m128_f32[0] )
  {
    return 1;
  }
  return v4;
}
