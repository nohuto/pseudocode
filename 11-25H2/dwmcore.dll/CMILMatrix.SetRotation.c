/*
 * XREFs of ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?GetRealization@CRotateTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetScaleRotationTranslationRealization@CComponentTransform3D@@AEAAXPEAVCMILMatrix@@@Z
 * Callees:
 *     ?make_float4x4_from_axis_angle@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@M@Z
 */

void __fastcall CMILMatrix::SetRotation(
        CMILMatrix *this,
        const struct Windows::Foundation::Numerics::float3 *a2,
        float a3,
        __int64 a4)
{
  __m128 v6; // xmm3
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __m128 v9; // xmm3
  _OWORD *float4x4_from_axis_angle; // rax
  __int128 v11; // xmm1
  float v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF

  v6 = _mm_movelh_ps((__m128)*(unsigned __int64 *)a2, (__m128)*((unsigned int *)a2 + 2));
  v7 = _mm_mul_ps(v6, v6);
  v8 = _mm_shuffle_ps(v7, v7, 102);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v8.m128_f32[0]) + _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
  v9 = _mm_div_ps(v6, _mm_sqrt_ps(_mm_shuffle_ps(v7, v7, 0)));
  LODWORD(v13) = _mm_shuffle_ps(v9, v9, 170).m128_u32[0];
  float4x4_from_axis_angle = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_from_axis_angle(
                                         (__int64)&v13 + 4,
                                         &v12,
                                         a3,
                                         a4,
                                         v9.m128_i64[0],
                                         v13);
  *(_OWORD *)this = *float4x4_from_axis_angle;
  *((_OWORD *)this + 1) = float4x4_from_axis_angle[1];
  *((_OWORD *)this + 2) = float4x4_from_axis_angle[2];
  v11 = float4x4_from_axis_angle[3];
  *((_DWORD *)this + 16) = 0;
  *((_OWORD *)this + 3) = v11;
}
