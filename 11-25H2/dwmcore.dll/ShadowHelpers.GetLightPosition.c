/*
 * XREFs of ?GetLightPosition@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@PEAVCVisual@@PEAUD2D_VECTOR_3F@@@Z
 * Callers:
 *     ?GetLightToCameraMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@AEBUfloat3@Numerics@Foundation@Windows@@PEAVCMILMatrix@@@Z
 *     ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCCompositionLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 *     ?IsShadowInFrontOfReceiver@CProjectedShadowScene@@AEBA_NPEBVCDrawingContext@@PEBUReceiverEntry@1@@Z
 * Callees:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShadowHelpers::GetLightPosition(
        ShadowHelpers *this,
        const struct CVisualTree *a2,
        const struct CCompositionLight *a3,
        FLOAT *a4)
{
  unsigned __int32 v8; // ebx
  struct CVisual *v9; // rax
  struct CVisual *v10; // r14
  signed __int32 v11; // eax
  float v12; // xmm6_4
  float v13; // xmm7_4
  __int64 (__fastcall *v14)(const struct CVisualTree *); // rax
  float v15; // xmm8_4
  float *v16; // rax
  FLOAT v17; // xmm8_4
  FLOAT v18; // xmm7_4
  __m128 v19; // xmm0
  FLOAT y; // xmm1_4
  FLOAT z; // xmm2_4
  signed __int32 v23; // eax
  __int64 v24; // rax
  FLOAT v25; // xmm1_4
  struct D2D_VECTOR_4F v26; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_VECTOR_4F v27; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v28[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+98h] [rbp-70h]
  _OWORD v31[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+E8h] [rbp-20h]

  v8 = 0;
  v9 = (struct CVisual *)(*(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 200LL))(a2);
  v32 = 0;
  v10 = v9;
  if ( a3 == v9 )
  {
    v31[0] = _xmm;
    v31[1] = _xmm;
    BYTE1(v32) = BYTE1(v32) & 0xC0 | 0x29;
    v31[2] = _xmm;
    v31[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    LOBYTE(v32) = -86;
  }
  else
  {
    v23 = CVisual::CalcSrcToDestVisualTransform(this, v9, a3, (struct CMILMatrix *)v31);
    v8 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x5Bu, 0LL);
      return v8;
    }
  }
  if ( (*(unsigned int (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 216LL))(a2) == 2 )
  {
    v24 = (*(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 224LL))(a2);
    v26.w = 1.0;
    v25 = *(float *)(v24 + 4);
    v26.x = *(FLOAT *)v24;
    v26.z = *(FLOAT *)(v24 + 8);
    v26.y = v25;
    CMILMatrix::Transform4DVector((CMILMatrix *)v31, &v27, &v26);
    y = v27.y;
    z = v27.z;
    *a4 = v27.x;
  }
  else
  {
    v30 = 0;
    if ( a3 == v10 )
    {
      v28[0] = _xmm;
      v28[1] = _xmm;
      BYTE1(v30) = BYTE1(v30) & 0xC0 | 0x29;
      v28[2] = _xmm;
      v29 = *(__int128 *)&_xmm.r;
      LOBYTE(v30) = -86;
    }
    else
    {
      v11 = CVisual::CalcSrcToDestVisualTransform(this, a3, v10, (struct CMILMatrix *)v28);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x73u, 0LL);
        return v8;
      }
    }
    v12 = *(float *)&v29;
    v13 = *((float *)&v29 + 1);
    v14 = *(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 232LL);
    v15 = *((float *)&v29 + 2);
    v26.w = *((FLOAT *)&v29 + 3);
    v16 = (float *)v14(a2);
    v17 = v15 - (float)(v16[2] * 100.0);
    v18 = v13 - (float)(v16[1] * 100.0);
    v26.x = v12 - (float)(*v16 * 100.0);
    v26.z = v17;
    v26.y = v18;
    v19 = (__m128)_mm_loadu_si128((const __m128i *)CMILMatrix::Transform4DVector((CMILMatrix *)v31, &v27, &v26));
    *a4 = v19.m128_f32[0];
    LODWORD(y) = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
    LODWORD(z) = _mm_shuffle_ps(v19, v19, 170).m128_u32[0];
  }
  a4[1] = y;
  a4[2] = z;
  return v8;
}
