/*
 * XREFs of ?Divide@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionInverse@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?D3DXQuaternionMultiply@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@1@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Divide(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  __m128 *v4; // rsi
  __m128 *v5; // rdi
  __int64 v6; // rax
  __int32 v7; // eax
  unsigned int v8; // r14d
  float v9; // xmm0_4
  __m128 v11; // xmm1
  bool v12; // zf
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __m128 v15; // xmm6
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  __m128 v19; // xmm2
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  __m128 v22; // xmm2
  unsigned __int64 v23; // xmm1_8
  float v24; // eax
  float v25; // xmm3_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm1_4
  float v31; // xmm2_4
  unsigned int v32; // [rsp+28h] [rbp-59h]
  __m128 v33; // [rsp+38h] [rbp-49h] BYREF
  __m128 v34; // [rsp+48h] [rbp-39h] BYREF
  __int128 v35; // [rsp+58h] [rbp-29h] BYREF
  __int128 v36; // [rsp+68h] [rbp-19h]
  __int128 v37; // [rsp+78h] [rbp-9h]
  __int128 v38; // [rsp+88h] [rbp+7h]
  CPolygonBuilder *v39; // [rsp+98h] [rbp+17h] BYREF
  int v40; // [rsp+A0h] [rbp+1Fh]
  __m128 v41[3]; // [rsp+A8h] [rbp+27h] BYREF
  CPolygonBuilder *v42; // [rsp+E8h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 >= 2 )
  {
    v3 = v1 - 2;
    v4 = (__m128 *)&CExpressionValueStack::s_emptyValue;
    if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
    {
      memset_0(&v35, 0, 0x40uLL);
      CExpressionValueStack::s_emptyValue = v35;
      xmmword_18044CE40 = v36;
      xmmword_18044CE50 = v37;
      xmmword_18044CE60 = v38;
      v40 = 0;
      v39 = 0LL;
      v42 = qword_18044CE70;
      qword_18044CE70 = 0LL;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v42);
      dword_18044CE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v39);
      v5 = (__m128 *)&CExpressionValueStack::s_emptyValue;
    }
    else
    {
      v5 = (__m128 *)(*((_QWORD *)this + 2) + 80 * v3);
    }
    v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
    if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
    {
      memset_0(&v35, 0, 0x40uLL);
      CExpressionValueStack::s_emptyValue = v35;
      xmmword_18044CE40 = v36;
      xmmword_18044CE50 = v37;
      xmmword_18044CE60 = v38;
      v40 = 0;
      v39 = 0LL;
      v42 = qword_18044CE70;
      qword_18044CE70 = 0LL;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v42);
      dword_18044CE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v39);
    }
    else
    {
      v4 = (__m128 *)(*((_QWORD *)this + 2) + 80 * v6);
    }
    v7 = v5[4].m128_i32[2];
    v8 = 0;
    if ( v7 != v4[4].m128_i32[2] )
    {
      v8 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x80004005,
        0x3DFu,
        0LL);
      return v8;
    }
    switch ( v7 )
    {
      case 18:
        if ( v4->m128_f32[0] != 0.0 )
        {
          v9 = v5->m128_f32[0] / v4->m128_f32[0];
          v5[4].m128_i32[2] = 18;
LABEL_10:
          v5->m128_f32[0] = v9;
LABEL_11:
          --*((_DWORD *)this + 2);
          return v8;
        }
        v32 = 1004;
        break;
      case 35:
        v28 = v4->m128_f32[0];
        v29 = v5->m128_f32[0];
        v30 = v5->m128_f32[1];
        v31 = v4->m128_f32[1];
        if ( v4->m128_f32[0] != 0.0 && v31 != 0.0 )
        {
          v5[4].m128_i32[2] = 35;
          v9 = v29 / v28;
          v5->m128_f32[1] = v30 / v31;
          goto LABEL_10;
        }
        v32 = 1023;
        break;
      case 52:
        v23 = v4->m128_u64[0];
        v24 = v5->m128_f32[2];
        v34.m128_u64[0] = v5->m128_u64[0];
        v33.m128_u64[0] = v23;
        if ( *(float *)&v23 != 0.0 )
        {
          v25 = v33.m128_f32[1];
          if ( v33.m128_f32[1] != 0.0 )
          {
            v26 = v4->m128_f32[2];
            if ( v26 != 0.0 )
            {
              v27 = v34.m128_f32[0] / *(float *)&v23;
              v5[4].m128_i32[2] = 52;
              v5->m128_f32[0] = v27;
              v5->m128_f32[1] = v34.m128_f32[1] / v25;
              v5->m128_f32[2] = v24 / v26;
              goto LABEL_11;
            }
          }
        }
        v32 = 1044;
        break;
      case 69:
        v14 = *v4;
        v15 = *v5;
        if ( COERCE_FLOAT(*v4) != 0.0 )
        {
          v16 = _mm_shuffle_ps(v14, v14, 85).m128_f32[0];
          if ( v16 != 0.0 )
          {
            v17 = _mm_shuffle_ps(v14, v14, 170).m128_f32[0];
            if ( v17 != 0.0 )
            {
              v18 = _mm_shuffle_ps(v14, v14, 255).m128_f32[0];
              if ( v18 != 0.0 )
              {
                v19 = *v5;
                v5[4].m128_i32[2] = 69;
                v19.m128_f32[0] = v15.m128_f32[0] / v14.m128_f32[0];
                v20 = _mm_shuffle_ps(v19, v19, 225);
                v20.m128_f32[0] = _mm_shuffle_ps(v15, v15, 85).m128_f32[0] / v16;
                v21 = _mm_shuffle_ps(v20, v20, 198);
                v21.m128_f32[0] = _mm_shuffle_ps(v15, v15, 170).m128_f32[0] / v17;
                v22 = _mm_shuffle_ps(v21, v21, 39);
                v22.m128_f32[0] = _mm_shuffle_ps(v15, v15, 255).m128_f32[0] / v18;
                *v5 = _mm_shuffle_ps(v22, v22, 57);
                goto LABEL_11;
              }
            }
          }
        }
        v32 = 1067;
        break;
      case 71:
        v11 = *v4;
        v12 = COERCE_FLOAT(*v4) == 0.0;
        v34 = *v5;
        v33 = v11;
        if ( !v12
          && _mm_shuffle_ps(v11, v11, 85).m128_f32[0] != 0.0
          && _mm_shuffle_ps(v11, v11, 170).m128_f32[0] != 0.0
          && _mm_shuffle_ps(v11, v11, 255).m128_f32[0] != 0.0 )
        {
          D3DXQuaternionInverse(v41, (const struct D2DQuaternion *)&v33);
          D3DXQuaternionMultiply(
            (struct D2DQuaternion *)&v33,
            (const struct D2DQuaternion *)v41,
            (const struct D2DQuaternion *)&v34);
          v13 = v33;
          v5[4].m128_i32[2] = 71;
          *v5 = v13;
          goto LABEL_11;
        }
        v32 = 1091;
        break;
      default:
        v32 = 1119;
        break;
    }
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v32,
      0LL);
    return v8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    0x3C8u,
    0LL);
  return 2147500037LL;
}
