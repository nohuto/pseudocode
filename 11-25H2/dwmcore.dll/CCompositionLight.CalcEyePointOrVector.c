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

__int64 __fastcall CCompositionLight::CalcEyePointOrVector(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CTransform3D *v4; // rcx
  const struct CMILMatrix *Matrix; // rax
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __int128 v9; // xmm1
  struct Windows::Foundation::Numerics::float4x4 *v10; // r8
  bool v11; // al
  __m128 v12; // xmm15
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm13_4
  float v16; // xmm14_4
  float v17; // xmm12_4
  float v18; // xmm10_4
  float v19; // xmm11_4
  float v20; // xmm6_4
  float v21; // xmm9_4
  float v22; // xmm8_4
  float v23; // xmm6_4
  float v24; // xmm0_4
  float v25; // xmm8_4
  bool v26; // bl
  bool v27; // al
  CCompositionLight *v28; // rcx
  float v29; // xmm6_4
  float v30; // xmm9_4
  float v31; // xmm10_4
  unsigned int v33; // xmm1_4
  __int128 v35; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-C0h]
  __int128 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h]
  __int128 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h]
  __int128 v41; // [rsp+88h] [rbp-80h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h]
  __m128 v43; // [rsp+A8h] [rbp-60h] BYREF
  __m128 v44; // [rsp+B8h] [rbp-50h]
  __m128 v45; // [rsp+C8h] [rbp-40h]
  __int128 v46; // [rsp+D8h] [rbp-30h]
  int v47; // [rsp+E8h] [rbp-20h]
  __int128 v48; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v49; // [rsp+108h] [rbp+0h]
  __int128 v50; // [rsp+118h] [rbp+10h] BYREF
  __int64 v51; // [rsp+128h] [rbp+20h]
  _OWORD v52[4]; // [rsp+138h] [rbp+30h] BYREF
  int v53; // [rsp+178h] [rbp+70h]
  float v54; // [rsp+238h] [rbp+130h]

  v4 = *(CTransform3D **)(a3 + 240);
  if ( !v4 )
  {
    goto LABEL_9;
  }
  Matrix = CTransform3D::GetMatrix(v4, (const struct D2D_SIZE_F *)(a3 + 144), a3, a4);
  v7 = *((__m128 *)Matrix + 1);
  v43 = *(__m128 *)Matrix;
  v8 = *((__m128 *)Matrix + 2);
  v44 = v7;
  v9 = *((_OWORD *)Matrix + 3);
  LODWORD(Matrix) = *((_DWORD *)Matrix + 16);
  v45 = v8;
  v46 = v9;
  v47 = (int)Matrix;
  v11 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v43, &v43, v10);
  LOWORD(v47) = v47 & 0xC003;
  if ( v11 )
  {
    v12 = v43;
    v52[1] = v44;
    v53 = v47;
    v52[3] = v46;
    v52[0] = v43;
    v52[2] = v45;
    CalcFrustumOutline((CMILMatrix *)v52, (float *)&v39, (float *)&v37, (float *)&v35, (float *)&v41);
    v13 = *(float *)&v39 - *(float *)&v41;
    v14 = *((float *)&v39 + 1) - *((float *)&v41 + 1);
    v15 = *(float *)&v39 - *(float *)&v37;
    v16 = *((float *)&v39 + 1) - *((float *)&v37 + 1);
    v17 = *((float *)&v39 + 2) - *((float *)&v37 + 2);
    v18 = *(float *)&v41 - *(float *)&v35;
    v19 = *((float *)&v41 + 1) - *((float *)&v35 + 1);
    v20 = *((float *)&v39 + 2) - *((float *)&v41 + 2);
    v21 = *((float *)&v41 + 2) - *((float *)&v35 + 2);
    v54 = sqrtf_0(
            (float)((float)((float)(*((float *)&v37 + 1) - *((float *)&v35 + 1))
                          * (float)(*((float *)&v37 + 1) - *((float *)&v35 + 1)))
                  + (float)((float)(*(float *)&v37 - *(float *)&v35) * (float)(*(float *)&v37 - *(float *)&v35)))
          + (float)((float)(*((float *)&v37 + 2) - *((float *)&v35 + 2))
                  * (float)(*((float *)&v37 + 2) - *((float *)&v35 + 2))));
    v22 = (float)(v54 + sqrtf_0((float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v20 * v20))) * 0.5;
    v23 = sqrtf_0((float)((float)(v19 * v19) + (float)(v18 * v18)) + (float)(v21 * v21));
    v24 = sqrtf_0((float)((float)(v16 * v16) + (float)(v15 * v15)) + (float)(v17 * v17));
    v48 = v37;
    v25 = (float)(v22 + (float)((float)(v23 + v24) * 0.5)) / 20.0;
    v49 = v38;
    v51 = v40;
    v50 = v39;
    v26 = IntersectTwoLines((__int64)&v50, (__int64)&v48, v25, (float *)&v37);
    v39 = v41;
    v40 = v42;
    v41 = v35;
    v42 = v36;
    v27 = IntersectTwoLines((__int64)&v41, (__int64)&v39, v25, (float *)&v35);
    v29 = (float)(*(float *)&v37 + *(float *)&v35) * 0.5;
    v30 = (float)(*((float *)&v37 + 1) + *((float *)&v35 + 1)) * 0.5;
    v31 = (float)(*((float *)&v37 + 2) + *((float *)&v35 + 2)) * 0.5;
    if ( v26
      && v27
      && v25 > sqrtf_0(
                 (float)((float)((float)(*((float *)&v37 + 1) - *((float *)&v35 + 1))
                               * (float)(*((float *)&v37 + 1) - *((float *)&v35 + 1)))
                       + (float)((float)(*(float *)&v37 - *(float *)&v35) * (float)(*(float *)&v37 - *(float *)&v35)))
               + (float)((float)(*((float *)&v37 + 2) - *((float *)&v35 + 2))
                       * (float)(*((float *)&v37 + 2) - *((float *)&v35 + 2)))) )
    {
      *(float *)a2 = v29;
      *(float *)(a2 + 4) = v30;
      *(float *)(a2 + 8) = v31;
      *(_DWORD *)(a2 + 12) = 1065353216;
      return a2;
    }
    *(float *)&v37 = (float)((float)(v12.m128_f32[0] * 0.0) + (float)(v44.m128_f32[0] * 0.0)) + v45.m128_f32[0];
    *((float *)&v37 + 1) = (float)((float)(_mm_shuffle_ps(v12, v12, 85).m128_f32[0] * 0.0)
                                 + (float)(_mm_shuffle_ps(v44, v44, 85).m128_f32[0] * 0.0))
                         + _mm_shuffle_ps(v45, v45, 85).m128_f32[0];
    *((float *)&v37 + 2) = (float)((float)(_mm_shuffle_ps(v12, v12, 170).m128_f32[0] * 0.0)
                                 + (float)(_mm_shuffle_ps(v44, v44, 170).m128_f32[0] * 0.0))
                         + _mm_shuffle_ps(v45, v45, 170).m128_f32[0];
    CCompositionLight::NormalizeVec3(
      v28,
      (const struct Windows::Foundation::Numerics::float3 *)&v37,
      (struct Windows::Foundation::Numerics::float3 *)&v35);
    v33 = DWORD1(v35);
    *(_DWORD *)a2 = v35;
    *(_QWORD *)(a2 + 4) = __PAIR64__(DWORD2(v35), v33);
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
