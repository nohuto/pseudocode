/*
 * XREFs of ?SetPoints@?$CBezierFlattener@MVCMilPoint2F@@@@QEAAXAEBVCMilPoint2F@@000@Z
 * Callers:
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?InterpolateBezier@CTrimPathOperation@@AEAA_NMM_N@Z
 * Callees:
 *     <none>
 */

__m128 __fastcall CBezierFlattener<float,CMilPoint2F>::SetPoints(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int64 *a5)
{
  __m128 v5; // xmm7
  float v6; // xmm6_4
  __m128 v7; // xmm3
  float v8; // xmm5_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm6_4
  __m128 v12; // xmm3
  float v13; // xmm5_4
  __m128 result; // xmm0
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  __m128d v22; // xmm0

  v5 = (__m128)*a2;
  *(_DWORD *)a1 = v5.m128_i32[0];
  v6 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
  *(float *)(a1 + 4) = v6;
  *(_QWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  v7 = (__m128)*a5;
  *(_DWORD *)(a1 + 48) = v5.m128_i32[0];
  *(float *)(a1 + 52) = v6;
  *(_QWORD *)(a1 + 24) = v7.m128_u64[0];
  *(float *)(a1 + 56) = v7.m128_f32[0] - v5.m128_f32[0];
  *(float *)(a1 + 60) = _mm_shuffle_ps(v7, v7, 85).m128_f32[0] - v6;
  v8 = *(float *)(a1 + 16);
  v9 = *(float *)(a1 + 8);
  v10 = (float)((float)(*(float *)(a1 + 12) - (float)(*(float *)(a1 + 20) + *(float *)(a1 + 20))) + *(float *)(a1 + 28))
      * 6.0;
  *(float *)(a1 + 64) = (float)((float)(v9 - (float)(v8 + v8)) + v7.m128_f32[0]) * 6.0;
  *(float *)(a1 + 68) = v10;
  v11 = (float)(v6 - (float)(*(float *)(a1 + 12) + *(float *)(a1 + 12))) + *(float *)(a1 + 20);
  *(float *)(a1 + 72) = (float)((float)(v5.m128_f32[0] - (float)(v9 + v9)) + v8) * 6.0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 1065353216;
  *(_DWORD *)(a1 + 80) = 1;
  v12 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *(float *)(a1 + 76) = v11 * 6.0;
  while ( 1 )
  {
    v13 = *(float *)(a1 + 32);
    if ( fmaxf(COERCE_FLOAT(*(_DWORD *)(a1 + 64) & _xmm), COERCE_FLOAT(*(_DWORD *)(a1 + 68) & _xmm)) <= v13 )
    {
      result = _mm_and_ps((__m128)*(unsigned int *)(a1 + 76), (__m128)(unsigned int)_xmm);
      if ( fmaxf(COERCE_FLOAT(*(_DWORD *)(a1 + 72) & _xmm), result.m128_f32[0]) <= v13 )
      {
        break;
      }
    }
    result = (__m128)_mm_cvtps_pd(v12);
    if ( *(double *)result.m128_u64 <= 0.001 )
    {
      break;
    }
    v15 = *(float *)(a1 + 64) + *(float *)(a1 + 72);
    *(float *)(a1 + 64) = v15;
    v16 = *(float *)(a1 + 76) + *(float *)(a1 + 68);
    v17 = v15 * 0.125;
    *(float *)(a1 + 64) = v17;
    *(float *)(a1 + 68) = v16 * 0.125;
    v18 = *(float *)(a1 + 60);
    v19 = *(float *)(a1 + 56) - v17;
    *(float *)(a1 + 56) = v19;
    v20 = v18 - *(float *)(a1 + 68);
    *(float *)(a1 + 56) = v19 * 0.5;
    *(float *)(a1 + 60) = v20 * 0.5;
    v21 = *(float *)(a1 + 72) * 0.25;
    *(float *)(a1 + 76) = *(float *)(a1 + 76) * 0.25;
    *(float *)(a1 + 72) = v21;
    v22 = _mm_cvtps_pd((__m128)*(unsigned int *)(a1 + 88));
    *(_DWORD *)(a1 + 80) *= 2;
    v22.m128d_f64[0] = v22.m128d_f64[0] * 0.5;
    v12 = _mm_cvtpd_ps(v22);
    *(_DWORD *)(a1 + 88) = v12.m128_i32[0];
  }
  return result;
}
