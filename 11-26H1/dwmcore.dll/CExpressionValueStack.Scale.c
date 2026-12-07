/*
 * XREFs of ?Scale@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 *     ?Multiply@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     ??DD2DMatrix@@QEBA?AU0@M@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpressionValueStack::Scale(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  DWORD v3; // r9d
  unsigned int v5; // eax
  __int64 v6; // rdi
  float *v7; // rdx
  __m128 *v8; // rax
  _DWORD *v9; // rbx
  __int32 v10; // ecx
  float v11; // xmm7_4
  float v12; // xmm6_4
  float v13; // xmm7_4
  float v14; // xmm6_4
  float v15; // xmm8_4
  float *v16; // rbx
  __m128 v17; // xmm11
  __m128 v18; // xmm10
  float v19; // xmm6_4
  __m128 v20; // xmm6
  unsigned int v21; // [rsp+20h] [rbp-B8h]
  float v22[40]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 >= 2 )
  {
    v5 = v1 - 1;
    v2 = 0;
    *((_DWORD *)this + 24) = v5;
    v6 = *(_QWORD *)this + 72LL * (v5 - 1);
    v7 = (float *)(v6 + 72);
    v8 = (__m128 *)v6;
    v9 = (_DWORD *)(v6 + 64);
    if ( *(_DWORD *)(v6 + 136) != 18 )
    {
      if ( *v9 != 18 )
      {
        v21 = 1943;
        goto LABEL_15;
      }
      v8 = (__m128 *)(v6 + 72);
      v7 = (float *)v6;
    }
    v10 = v8[4].m128_i32[0];
    switch ( v10 )
    {
      case 35:
        v11 = *v7 * v8->m128_f32[1];
        v12 = *v7 * v8->m128_f32[0];
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *(float *)(v6 + 4) = v11;
        *v9 = 35;
LABEL_10:
        *(float *)v6 = v12;
        return v2;
      case 52:
        v13 = *v7 * v8->m128_f32[0];
        v14 = *v7 * v8->m128_f32[1];
        v15 = *v7 * v8->m128_f32[2];
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *v9 = 52;
        *(float *)v6 = v13;
        *(float *)(v6 + 4) = v14;
        *(float *)(v6 + 8) = v15;
        return v2;
      case 18:
        v12 = *v7 * v8->m128_f32[0];
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *v9 = 18;
        goto LABEL_10;
      case 69:
        v20 = _mm_mul_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v7, (__m128)*(unsigned int *)v7, 0), *v8);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *v9 = 69;
        *(__m128 *)v6 = v20;
        return v2;
      case 104:
        v17 = _mm_shuffle_ps((__m128)*(unsigned int *)v7, (__m128)*(unsigned int *)v7, 0);
        v18 = _mm_mul_ps(*v8, v17);
        v19 = v17.m128_f32[0] * v8[1].m128_f32[0];
        v17.m128_f32[0] = v17.m128_f32[0] * v8[1].m128_f32[1];
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *(_DWORD *)(v6 + 64) = 104;
        *(__m128 *)v6 = v18;
        *(float *)(v6 + 16) = v19;
        *(_DWORD *)(v6 + 20) = v17.m128_i32[0];
        return v2;
      case 265:
        v16 = D2DMatrix::operator*(v8->m128_f32, v22, *v7);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v6);
        *(_DWORD *)(v6 + 64) = 265;
        *(_OWORD *)v6 = *(_OWORD *)v16;
        *(_OWORD *)(v6 + 16) = *((_OWORD *)v16 + 1);
        *(_OWORD *)(v6 + 32) = *((_OWORD *)v16 + 2);
        *(_OWORD *)(v6 + 48) = *((_OWORD *)v16 + 3);
        return v2;
    }
    v21 = 2005;
LABEL_15:
    v3 = -2147467259;
    v2 = -2147467259;
    goto LABEL_3;
  }
  v2 = -2147483637;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    90LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
    (const char *)0x8000000BLL);
  v3 = -2147483637;
  v21 = 1917;
LABEL_3:
  MilInstrumentationCheckHR_MaybeFailFast(20, &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST, 1u, v3, v21, 0LL);
  return v2;
}
