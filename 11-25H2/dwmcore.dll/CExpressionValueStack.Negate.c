/*
 * XREFs of ?Negate@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??GD2DMatrix@@QEBA?AU0@XZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Negate(CExpressionValueStack *this)
{
  int v1; // eax
  __int64 v2; // rax
  __m128 *v3; // r9
  __int32 v4; // eax
  __int32 v5; // xmm1_4
  unsigned int v6; // edi
  __int32 v8; // xmm1_4
  __int32 v9; // xmm0_4
  CPolygonBuilder *v10; // rax
  _OWORD *v11; // rax
  __int64 v12; // r9
  int v13; // r10d
  __m128 v14; // xmm0
  __int32 v15; // xmm1_4
  __m128 v16; // xmm0
  unsigned int v17; // [rsp+20h] [rbp-19h]
  _OWORD v18[4]; // [rsp+40h] [rbp+7h] BYREF
  CPolygonBuilder *v19; // [rsp+80h] [rbp+47h] BYREF
  int v20; // [rsp+88h] [rbp+4Fh]
  CPolygonBuilder *v21; // [rsp+A0h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( !v1 )
  {
    v17 = 491;
    goto LABEL_11;
  }
  v2 = (unsigned int)(v1 - 1);
  if ( (unsigned int)v2 >= *((_DWORD *)this + 10) )
  {
    memset_0(v18, 0, sizeof(v18));
    v10 = qword_18044CE70;
    v20 = 0;
    v19 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v18[0];
    xmmword_18044CE40 = v18[1];
    xmmword_18044CE50 = v18[2];
    xmmword_18044CE60 = v18[3];
    v21 = v10;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v19);
    v3 = (__m128 *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v3 = (__m128 *)(*((_QWORD *)this + 2) + 80 * v2);
  }
  v4 = v3[4].m128_i32[2];
  if ( v4 != 35 )
  {
    switch ( v4 )
    {
      case 18:
        v3->m128_i32[0] ^= _xmm;
        v3[4].m128_i32[2] = 18;
        return 0;
      case 52:
        v8 = v3->m128_i32[2];
        v3->m128_i32[0] ^= _xmm;
        v9 = v3->m128_i32[1] ^ _xmm;
        v3->m128_i32[2] = v8 ^ _xmm;
        v3->m128_i32[1] = v9;
        v3[4].m128_i32[2] = 52;
        return 0;
      case 69:
        v16 = *v3;
        v3[4].m128_i32[2] = 69;
        *v3 = _mm_xor_ps(v16, (__m128)_xmm);
        return 0;
      case 104:
        v14 = *v3;
        v3[4].m128_i32[2] = 104;
        v15 = v3[1].m128_i32[0] ^ _xmm;
        *v3 = _mm_xor_ps(v14, (__m128)_xmm);
        v14.m128_i32[0] = v3[1].m128_i32[1] ^ _xmm;
        v3[1].m128_i32[0] = v15;
        v3[1].m128_i32[1] = v14.m128_i32[0];
        return 0;
      case 265:
        v11 = D2DMatrix::operator-((char *)v3, v18);
        *(_DWORD *)(v12 + 72) = v13;
        *(_OWORD *)v12 = *v11;
        *(_OWORD *)(v12 + 16) = v11[1];
        *(_OWORD *)(v12 + 32) = v11[2];
        *(_OWORD *)(v12 + 48) = v11[3];
        return 0;
    }
    v17 = 553;
LABEL_11:
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v17,
      0LL);
    return v6;
  }
  v5 = v3->m128_i32[1] ^ _xmm;
  v3->m128_i32[0] ^= _xmm;
  v3->m128_i32[1] = v5;
  v3[4].m128_i32[2] = 35;
  return 0;
}
