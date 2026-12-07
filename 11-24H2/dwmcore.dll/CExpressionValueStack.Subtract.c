/*
 * XREFs of ?Subtract@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??GD2DMatrix@@QEBA?AU0@AEBU0@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Subtract(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  void *v4; // rsi
  float *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // eax
  float v8; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float *v17; // rax
  float v18; // xmm3_4
  float v19; // xmm4_4
  float v20; // xmm5_4
  float v21; // xmm0_4
  float v22; // xmm6_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  __m128 v28; // xmm3
  float v29; // xmm1_4
  float v30; // xmm2_4
  __m128 v31; // xmm3
  __m128 v32; // xmm3
  __m128 v33; // xmm3
  __int128 v34; // [rsp+48h] [rbp-9h] BYREF
  __int128 v35; // [rsp+58h] [rbp+7h]
  __int128 v36; // [rsp+68h] [rbp+17h]
  __int128 v37; // [rsp+78h] [rbp+27h]
  CPolygonBuilder *v38; // [rsp+88h] [rbp+37h] BYREF
  __int128 v39; // [rsp+90h] [rbp+3Fh]
  CPolygonBuilder *v40; // [rsp+B8h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x2BBu,
      0LL);
    return 2147500037LL;
  }
  v3 = v1 - 2;
  v4 = &CExpressionValueStack::s_emptyValue;
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v34, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v34;
    xmmword_18044DE40 = v35;
    xmmword_18044DE50 = v36;
    xmmword_18044DE60 = v37;
    LODWORD(v39) = 0;
    v38 = 0LL;
    v40 = qword_18044DE70;
    qword_18044DE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v40);
    dword_18044DE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v38);
    v5 = (float *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v5 = (float *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v34, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v34;
    xmmword_18044DE40 = v35;
    xmmword_18044DE50 = v36;
    xmmword_18044DE60 = v37;
    LODWORD(v39) = 0;
    v38 = 0LL;
    v40 = qword_18044DE70;
    qword_18044DE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v40);
    dword_18044DE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v38);
  }
  else
  {
    v4 = (void *)(*((_QWORD *)this + 2) + 80 * v6);
  }
  v7 = *((_DWORD *)v5 + 18);
  if ( v7 != *((_DWORD *)v4 + 18) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x2D2u,
      0LL);
    return 2147500037LL;
  }
  if ( v7 != 18 )
  {
    switch ( v7 )
    {
      case 0x23u:
        v10 = *v5 - *(float *)v4;
        v11 = v5[1] - *((float *)v4 + 1);
        *((_DWORD *)v5 + 18) = 35;
        *v5 = v10;
        v5[1] = v11;
        goto LABEL_9;
      case 0x34u:
        v12 = *((float *)v4 + 1);
        v13 = *((float *)v4 + 2);
        v14 = *v5 - *(float *)v4;
        *((_DWORD *)v5 + 18) = 52;
        v15 = v5[1] - v12;
        *v5 = v14;
        v16 = v5[2] - v13;
        v5[1] = v15;
        v5[2] = v16;
        goto LABEL_9;
      case 0x45u:
        v28 = (__m128)*(unsigned int *)v5;
        v28.m128_f32[0] = v28.m128_f32[0] - *(float *)v4;
        v29 = v5[2] - *((float *)v4 + 2);
        v30 = v5[3] - *((float *)v4 + 3);
        v31 = _mm_shuffle_ps(v28, v28, 225);
        v31.m128_f32[0] = v5[1] - *((float *)v4 + 1);
        *((_DWORD *)v5 + 18) = 69;
        v32 = _mm_shuffle_ps(v31, v31, 198);
        v32.m128_f32[0] = v29;
        v33 = _mm_shuffle_ps(v32, v32, 39);
        v33.m128_f32[0] = v30;
        *(__m128 *)v5 = _mm_shuffle_ps(v33, v33, 57);
        goto LABEL_9;
      case 0x68u:
        v18 = *((float *)v4 + 2);
        v19 = *((float *)v4 + 3);
        v20 = *((float *)v4 + 4);
        v21 = *v5 - *(float *)v4;
        v22 = *((float *)v4 + 5);
        v23 = v5[1] - *((float *)v4 + 1);
        *((_DWORD *)v5 + 18) = 104;
        *v5 = v21;
        v24 = v5[2] - v18;
        v5[1] = v23;
        v25 = v5[3] - v19;
        v5[2] = v24;
        v26 = v5[4] - v20;
        v5[3] = v25;
        v27 = v5[5] - v22;
        v5[4] = v26;
        v5[5] = v27;
        goto LABEL_9;
      case 0x109u:
        v17 = D2DMatrix::operator-(v5, (float *)&v34, (float *)v4);
        *((_DWORD *)v5 + 18) = 265;
        *(_OWORD *)v5 = *(_OWORD *)v17;
        *((_OWORD *)v5 + 1) = *((_OWORD *)v17 + 1);
        *((_OWORD *)v5 + 2) = *((_OWORD *)v17 + 2);
        *((_OWORD *)v5 + 3) = *((_OWORD *)v17 + 3);
        goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x308u,
      0LL);
    return 2147500037LL;
  }
  v8 = *v5 - *(float *)v4;
  *((_DWORD *)v5 + 18) = 18;
  *v5 = v8;
LABEL_9:
  --*((_DWORD *)this + 2);
  return 0LL;
}
