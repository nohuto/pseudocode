/*
 * XREFs of ??XNumerics@Foundation@Windows@@YAAEAUfloat4x4@012@AEAU3012@AEBU3012@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

__m128 *__fastcall Windows::Foundation::Numerics::operator*=(__m128 *a1, __m128 *a2)
{
  __m128 *result; // rax
  __m128 v3; // xmm3
  __m128 v4; // xmm4
  __m128 v5; // xmm6
  __m128 v6; // xmm7
  __m128 v7; // xmm8
  __m128 v8; // xmm9
  __m128 v9; // xmm10
  __m128 v10; // xmm5

  result = a1;
  v3 = a1[1];
  v4 = a1[2];
  v5 = a2[3];
  v6 = a2[1];
  v7 = a2[2];
  v8 = a1[3];
  v9 = *a2;
  v10 = _mm_add_ps(
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 255), v5), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 85), v6)),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 170), v7), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0), *a2)));
  *a1 = _mm_add_ps(
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*a1, *a1, 255), v5), _mm_mul_ps(_mm_shuffle_ps(*a1, *a1, 85), v6)),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*a1, *a1, 170), v7), _mm_mul_ps(_mm_shuffle_ps(*a1, *a1, 0), *a2)));
  a1[1] = v10;
  a1[2] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v4, v4, 255), v5), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 85), v6)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v4, v4, 170), v7), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 0), v9)));
  a1[3] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v8, v8, 255), v5), _mm_mul_ps(_mm_shuffle_ps(v8, v8, 85), v6)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v8, v8, 170), v7), _mm_mul_ps(_mm_shuffle_ps(v8, v8, 0), v9)));
  return result;
}
