/*
 * XREFs of ?CalcEyePointOrVector@CCompositionLight@@IEBA?AUfloat4@Numerics@Foundation@Windows@@PEAVCVisual@@@Z
 * Callers:
 *     ?GetLightInfo@CCompositionDistantLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 *     ?GetLightInfo@CCompositionPointLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 *     ?GetLightInfo@CCompositionSpotLight@@UEBAJPEBVCDrawingContext@@PEBVCMILMatrix@@PEAULightInfo@@@Z
 * Callees:
 *     ?CalcFrustumOutline@@YAXVCMILMatrix@@PEAULine3D@@111@Z
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?IntersectTwoLines@@YA_NULine3D@@0MPEAUfloat3@Numerics@Foundation@Windows@@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?NormalizeVec3@CCompositionLight@@IEBAXAEBUfloat3@Numerics@Foundation@Windows@@PEAU2345@@Z
 *     sqrtf_0
 */

__int64 __fastcall CCompositionLight::CalcEyePointOrVector(__int64 a1, __int64 a2, __int64 a3)
{
  CTransform3D *v3; // rcx
  const struct CMILMatrix *Matrix; // rax
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  __int128 v8; // xmm1
  struct Windows::Foundation::Numerics::float4x4 *v9; // r8
  bool v10; // al
  __m128 v11; // xmm15
  float v12; // xmm7_4
  float v13; // xmm8_4
  float v14; // xmm13_4
  float v15; // xmm14_4
  float v16; // xmm12_4
  float v17; // xmm10_4
  float v18; // xmm11_4
  float v19; // xmm6_4
  float v20; // xmm9_4
  float v21; // xmm8_4
  float v22; // xmm6_4
  float v23; // xmm0_4
  float v24; // xmm8_4
  bool v25; // bl
  bool v26; // al
  CCompositionLight *v27; // rcx
  float v28; // xmm6_4
  float v29; // xmm9_4
  float v30; // xmm10_4
  unsigned int v32; // xmm1_4
  __int128 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  __int128 v36; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h]
  __int128 v38; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int128 v40; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h]
  __m128 v42; // [rsp+A8h] [rbp-60h] BYREF
  __m128 v43; // [rsp+B8h] [rbp-50h]
  __m128 v44; // [rsp+C8h] [rbp-40h]
  __int128 v45; // [rsp+D8h] [rbp-30h]
  int v46; // [rsp+E8h] [rbp-20h]
  __int128 v47; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v48; // [rsp+108h] [rbp+0h]
  __int128 v49; // [rsp+118h] [rbp+10h] BYREF
  __int64 v50; // [rsp+128h] [rbp+20h]
  _OWORD v51[4]; // [rsp+138h] [rbp+30h] BYREF
  int v52; // [rsp+178h] [rbp+70h]
  float v53; // [rsp+238h] [rbp+130h]

  v3 = *(CTransform3D **)(a3 + 240);
  if ( !v3 )
  {
    goto LABEL_9;
  }
  Matrix = CTransform3D::GetMatrix(v3, (const struct D2D_SIZE_F *)(a3 + 144));
  v6 = *((__m128 *)Matrix + 1);
  v42 = *(__m128 *)Matrix;
  v7 = *((__m128 *)Matrix + 2);
  v43 = v6;
  v8 = *((_OWORD *)Matrix + 3);
  LODWORD(Matrix) = *((_DWORD *)Matrix + 16);
  v44 = v7;
  v45 = v8;
  v46 = (int)Matrix;
  v10 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v42, &v42, v9);
  LOWORD(v46) = v46 & 0xC003;
  if ( v10 )
  {
    v11 = v42;
    v51[1] = v43;
    v52 = v46;
    v51[3] = v45;
    v51[0] = v42;
    v51[2] = v44;
    CalcFrustumOutline((CMILMatrix *)v51, (float *)&v38, (float *)&v36, (float *)&v34, (float *)&v40);
    v12 = *(float *)&v38 - *(float *)&v40;
    v13 = *((float *)&v38 + 1) - *((float *)&v40 + 1);
    v14 = *(float *)&v38 - *(float *)&v36;
    v15 = *((float *)&v38 + 1) - *((float *)&v36 + 1);
    v16 = *((float *)&v38 + 2) - *((float *)&v36 + 2);
    v17 = *(float *)&v40 - *(float *)&v34;
    v18 = *((float *)&v40 + 1) - *((float *)&v34 + 1);
    v19 = *((float *)&v38 + 2) - *((float *)&v40 + 2);
    v20 = *((float *)&v40 + 2) - *((float *)&v34 + 2);
    v53 = sqrtf_0(
            (float)((float)((float)(*((float *)&v36 + 1) - *((float *)&v34 + 1))
                          * (float)(*((float *)&v36 + 1) - *((float *)&v34 + 1)))
                  + (float)((float)(*(float *)&v36 - *(float *)&v34) * (float)(*(float *)&v36 - *(float *)&v34)))
          + (float)((float)(*((float *)&v36 + 2) - *((float *)&v34 + 2))
                  * (float)(*((float *)&v36 + 2) - *((float *)&v34 + 2))));
    v21 = (float)(v53 + sqrtf_0((float)((float)(v13 * v13) + (float)(v12 * v12)) + (float)(v19 * v19))) * 0.5;
    v22 = sqrtf_0((float)((float)(v18 * v18) + (float)(v17 * v17)) + (float)(v20 * v20));
    v23 = sqrtf_0((float)((float)(v15 * v15) + (float)(v14 * v14)) + (float)(v16 * v16));
    v47 = v36;
    v24 = (float)(v21 + (float)((float)(v22 + v23) * 0.5)) / 20.0;
    v48 = v37;
    v50 = v39;
    v49 = v38;
    v25 = IntersectTwoLines((__int64)&v49, (__int64)&v47, v24, (float *)&v36);
    v38 = v40;
    v39 = v41;
    v40 = v34;
    v41 = v35;
    v26 = IntersectTwoLines((__int64)&v40, (__int64)&v38, v24, (float *)&v34);
    v28 = (float)(*(float *)&v36 + *(float *)&v34) * 0.5;
    v29 = (float)(*((float *)&v36 + 1) + *((float *)&v34 + 1)) * 0.5;
    v30 = (float)(*((float *)&v36 + 2) + *((float *)&v34 + 2)) * 0.5;
    if ( v25
      && v26
      && v24 > sqrtf_0(
                 (float)((float)((float)(*((float *)&v36 + 1) - *((float *)&v34 + 1))
                               * (float)(*((float *)&v36 + 1) - *((float *)&v34 + 1)))
                       + (float)((float)(*(float *)&v36 - *(float *)&v34) * (float)(*(float *)&v36 - *(float *)&v34)))
               + (float)((float)(*((float *)&v36 + 2) - *((float *)&v34 + 2))
                       * (float)(*((float *)&v36 + 2) - *((float *)&v34 + 2)))) )
    {
      *(float *)a2 = v28;
      *(float *)(a2 + 4) = v29;
      *(float *)(a2 + 8) = v30;
      *(_DWORD *)(a2 + 12) = 1065353216;
      return a2;
    }
    *(float *)&v36 = (float)((float)(v11.m128_f32[0] * 0.0) + (float)(v43.m128_f32[0] * 0.0)) + v44.m128_f32[0];
    *((float *)&v36 + 1) = (float)((float)(_mm_shuffle_ps(v11, v11, 85).m128_f32[0] * 0.0)
                                 + (float)(_mm_shuffle_ps(v43, v43, 85).m128_f32[0] * 0.0))
                         + _mm_shuffle_ps(v44, v44, 85).m128_f32[0];
    *((float *)&v36 + 2) = (float)((float)(_mm_shuffle_ps(v11, v11, 170).m128_f32[0] * 0.0)
                                 + (float)(_mm_shuffle_ps(v43, v43, 170).m128_f32[0] * 0.0))
                         + _mm_shuffle_ps(v44, v44, 170).m128_f32[0];
    CCompositionLight::NormalizeVec3(
      v27,
      (const struct Windows::Foundation::Numerics::float3 *)&v36,
      (struct Windows::Foundation::Numerics::float3 *)&v34);
    v32 = DWORD1(v34);
    *(_DWORD *)a2 = v34;
    *(_QWORD *)(a2 + 4) = __PAIR64__(DWORD2(v34), v32);
  }
  else
  {
LABEL_9:
    *(_DWORD *)a2 = 0;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 1065353216;
  }
  *(_DWORD *)(a2 + 12) = 0;
  return a2;
}
