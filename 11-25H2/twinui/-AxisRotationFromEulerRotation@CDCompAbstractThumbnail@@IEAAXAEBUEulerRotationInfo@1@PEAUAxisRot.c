/*
 * XREFs of ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801C5150
 * Callers:
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C8CA0 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     acosf @ 0x180111BE4 (acosf.c)
 *     cosf @ 0x180111BFC (cosf.c)
 *     _o_sinf_0 @ 0x180111C5C (_o_sinf_0.c)
 *     _o_sqrtf_0 @ 0x180111C68 (_o_sqrtf_0.c)
 */

void __fastcall CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
        CDCompAbstractThumbnail *this,
        const struct CDCompAbstractThumbnail::EulerRotationInfo *a2,
        __m128 *a3)
{
  float v5; // xmm10_4
  float v6; // xmm11_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  float v9; // xmm6_4
  float v10; // xmm12_4
  float v11; // xmm10_4
  float v12; // xmm8_4
  float v13; // xmm7_4
  float v14; // xmm6_4
  float v15; // xmm10_4
  float v16; // xmm8_4
  float v17; // xmm0_4
  float v18; // xmm15_4
  float v19; // xmm6_4
  float v20; // xmm8_4
  float v21; // xmm0_4
  float v22; // xmm0_4

  v5 = (float)((float)(*((float *)a2 + 1) / 180.0) * 3.1415927) * 0.5;
  v6 = cosf(v5);
  v7 = (float)((float)(*((float *)a2 + 2) / 180.0) * 3.1415927) * 0.5;
  v8 = cosf(v7);
  v9 = (float)((float)(*(float *)a2 / 180.0) * 3.1415927) * 0.5;
  v10 = cosf(v9);
  v11 = o_sinf_0(v5);
  v12 = o_sinf_0(v7);
  v13 = o_sinf_0(v9);
  v14 = v12 * v11;
  v15 = v11 * v8;
  v16 = v12 * v6;
  v17 = acosf((float)((float)(v8 * v6) * v10) - (float)(v14 * v13));
  v18 = (float)((float)(v8 * v6) * v13) + (float)(v14 * v10);
  a3->m128_f32[3] = (float)((float)(v17 + v17) / 3.1415927) * 180.0;
  v19 = (float)(v16 * v13) + (float)(v15 * v10);
  v20 = (float)(v16 * v10) - (float)(v15 * v13);
  a3->m128_f32[0] = v18;
  a3->m128_f32[1] = v19;
  a3->m128_f32[2] = v20;
  v21 = (float)((float)(v19 * v19) + (float)(v18 * v18)) + (float)(v20 * v20);
  if ( v21 > 0.0 )
  {
    v22 = o_sqrtf_0(v21);
    v18 = v18 * (float)(1.0 / v22);
    v19 = v19 * (float)(1.0 / v22);
    v20 = v20 * (float)(1.0 / v22);
    a3->m128_f32[0] = v18;
    a3->m128_f32[1] = v19;
    a3->m128_f32[2] = v20;
  }
  if ( (float)((float)(v19 + v18) + v20) < 0.0 )
    *a3 = _mm_xor_ps(*a3, (__m128)_xmm);
}
