/*
 * XREFs of _lambda_c3c427167b990826593ca3f677af520c_::operator()
 * Callers:
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_c3c427167b990826593ca3f677af520c___
 * Callees:
 *     ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

int *__fastcall lambda_c3c427167b990826593ca3f677af520c_::operator()(__int64 *a1, int *a2, __int64 a3)
{
  double v3; // xmm2_8
  __int64 v5; // rcx
  float v6; // xmm1_4
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  float v10[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = *a1;
  v6 = (float)*(int *)(a3 + 4);
  v10[0] = (float)*(int *)a3;
  v7 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 8));
  v10[1] = v6;
  v8 = _mm_cvtsi32_si128(*(_DWORD *)(a3 + 12));
  LODWORD(v10[2]) = _mm_cvtepi32_ps(v7).m128_u32[0];
  LODWORD(v10[3]) = _mm_cvtepi32_ps(v8).m128_u32[0];
  v11 = 0LL;
  CDrawingContext::CalcWorldSpaceClippedBounds(v5, v10, (float *)&v11);
  PixelAlign(a2, (unsigned int *)&v11, v3);
  return a2;
}
