/*
 * XREFs of ?Multiply@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D3DXQuaternionMultiply@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Scale@CExpressionValueStack@@QEAAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Multiply(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  __m128 *v4; // rdi
  __m128 *v5; // rsi
  __int64 v6; // rax
  __int32 v7; // eax
  __int32 v8; // ecx
  float v9; // xmm3_4
  float v10; // xmm5_4
  float v11; // xmm6_4
  float v12; // xmm7_4
  float v13; // xmm8_4
  float v14; // xmm9_4
  float v15; // xmm10_4
  float v16; // xmm11_4
  float v17; // xmm12_4
  float v18; // xmm13_4
  float v19; // xmm14_4
  __int64 result; // rax
  float v21; // xmm0_4
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  unsigned int v25; // ebx
  float v26; // xmm1_4
  float v27; // xmm0_4
  __m128 v28; // xmm0
  __m128 v29; // xmm4
  __m128 v30; // xmm3
  __m128 v31; // xmm5
  __m128 v32; // xmm5
  __m128 v33; // xmm5
  __m128 v34; // xmm5
  unsigned __int64 v35; // xmm1_8
  float v36; // eax
  float v37; // xmm0_4
  CPolygonBuilder *v38; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v39; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v41; // [rsp+68h] [rbp-A0h]
  __int128 v42; // [rsp+78h] [rbp-90h]
  __int128 v43; // [rsp+88h] [rbp-80h]
  CPolygonBuilder *v44; // [rsp+98h] [rbp-70h] BYREF
  int v45; // [rsp+A0h] [rbp-68h]

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x329u,
      0LL);
    return 2147500037LL;
  }
  v3 = v1 - 2;
  v4 = (__m128 *)&CExpressionValueStack::s_emptyValue;
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v40, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v40;
    xmmword_18044CE40 = v41;
    xmmword_18044CE50 = v42;
    xmmword_18044CE60 = v43;
    v45 = 0;
    v44 = 0LL;
    v38 = qword_18044CE70;
    qword_18044CE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v38);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v44);
    v5 = (__m128 *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v5 = (__m128 *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v40, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v40;
    xmmword_18044CE40 = v41;
    xmmword_18044CE50 = v42;
    xmmword_18044CE60 = v43;
    v45 = 0;
    v44 = 0LL;
    v38 = qword_18044CE70;
    qword_18044CE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v38);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v44);
  }
  else
  {
    v4 = (__m128 *)(*((_QWORD *)this + 2) + 80 * v6);
  }
  v7 = v5[4].m128_i32[2];
  v8 = v4[4].m128_i32[2];
  if ( v7 == v8 )
  {
    switch ( v7 )
    {
      case 104:
        v9 = v5->m128_f32[0];
        v10 = v5->m128_f32[2];
        v11 = v5->m128_f32[3];
        v12 = v4[1].m128_f32[0];
        v13 = v4->m128_f32[0];
        v14 = v4[1].m128_f32[1];
        v15 = v4->m128_f32[2];
        v16 = v5[1].m128_f32[1];
        v17 = v5[1].m128_f32[0];
        v18 = v4->m128_f32[1];
        v19 = v4->m128_f32[3];
        v5[4].m128_i32[2] = 104;
        v5->m128_f32[0] = (float)(v13 * v9) + (float)(v15 * v5->m128_f32[1]);
        v5->m128_f32[1] = (float)(v18 * v9) + (float)(v19 * v5->m128_f32[1]);
        v5->m128_f32[2] = (float)(v10 * v13) + (float)(v11 * v15);
        v5->m128_f32[3] = (float)(v10 * v18) + (float)(v11 * v19);
        v5[1].m128_f32[0] = (float)((float)(v17 * v13) + (float)(v16 * v15)) + v12;
        v5[1].m128_f32[1] = (float)((float)(v17 * v18) + (float)(v16 * v19)) + v14;
LABEL_9:
        --*((_DWORD *)this + 2);
        return 0LL;
      case 18:
        v21 = v4->m128_f32[0] * v5->m128_f32[0];
        v5[4].m128_i32[2] = 18;
        v5->m128_f32[0] = v21;
        goto LABEL_9;
      case 265:
        D2DMatrixMultiply((struct D2DMatrix *)&v40, (const struct D2DMatrix *)v5, (const struct D2DMatrix *)v4);
        v22 = v41;
        v23 = v42;
        *v5 = v40;
        v5[4].m128_i32[2] = 265;
        v5[1] = (__m128)v22;
        v24 = v43;
        v5[2] = (__m128)v23;
        v5[3] = (__m128)v24;
        goto LABEL_9;
      case 35:
        v26 = v5->m128_f32[0] * v4->m128_f32[0];
        v27 = v5->m128_f32[1] * v4->m128_f32[1];
        v5[4].m128_i32[2] = 35;
        v5->m128_f32[0] = v26;
        v5->m128_f32[1] = v27;
        goto LABEL_9;
      case 52:
        v35 = v5->m128_u64[0];
        v36 = v4->m128_f32[2];
        v38 = (CPolygonBuilder *)v4->m128_u64[0];
        v39.m128_u64[0] = v35;
        v37 = *(float *)&v38 * *(float *)&v35;
        v5[4].m128_i32[2] = 52;
        v5->m128_f32[0] = v37;
        v5->m128_f32[1] = *((float *)&v38 + 1) * v39.m128_f32[1];
        v5->m128_f32[2] = v36 * v5->m128_f32[2];
        goto LABEL_9;
      case 69:
        v29 = *v4;
        v5[4].m128_i32[2] = 69;
        v30 = *v5;
        v31 = v29;
        v31.m128_f32[0] = v29.m128_f32[0] * COERCE_FLOAT(*v5);
        v32 = _mm_shuffle_ps(v31, v31, 225);
        v32.m128_f32[0] = _mm_shuffle_ps(v29, v29, 85).m128_f32[0] * _mm_shuffle_ps(v30, v30, 85).m128_f32[0];
        v33 = _mm_shuffle_ps(v32, v32, 198);
        v33.m128_f32[0] = _mm_shuffle_ps(v29, v29, 170).m128_f32[0] * _mm_shuffle_ps(*v5, *v5, 170).m128_f32[0];
        v34 = _mm_shuffle_ps(v33, v33, 39);
        v34.m128_f32[0] = _mm_shuffle_ps(v29, v29, 255).m128_f32[0] * _mm_shuffle_ps(v30, v30, 255).m128_f32[0];
        *v5 = _mm_shuffle_ps(v34, v34, 57);
        goto LABEL_9;
      case 71:
        D3DXQuaternionMultiply(
          (struct D2DQuaternion *)&v39,
          (const struct D2DQuaternion *)v4,
          (const struct D2DQuaternion *)v5);
        v28 = v39;
        v5[4].m128_i32[2] = 71;
        *v5 = v28;
        goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x392u,
      0LL);
    return 2147500037LL;
  }
  if ( v7 != 18 && v8 != 18 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x3ABu,
      0LL);
    return 2147500037LL;
  }
  result = CExpressionValueStack::Scale(this);
  v25 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      result,
      0x3A1u,
      0LL);
    return v25;
  }
  return result;
}
