/*
 * XREFs of ?Absolute@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Absolute(CExpressionValueStack *this)
{
  __m128i *v1; // rcx
  __int32 v2; // eax
  unsigned int v3; // ebx
  __int32 v5; // xmm1_4
  __int32 v6; // xmm2_4
  __int32 v7; // xmm0_4
  __m128 v8; // xmm3
  unsigned int v9; // [rsp+20h] [rbp-28h]
  __m128i v10; // [rsp+30h] [rbp-18h]
  __m128i v11; // [rsp+30h] [rbp-18h]

  if ( !*((_DWORD *)this + 2) )
  {
    v9 = 400;
    goto LABEL_10;
  }
  v1 = (__m128i *)CExpressionValueStack::PeekStackValue(this, 0);
  v2 = v1[4].m128i_i32[2];
  if ( v2 != 18 )
  {
    switch ( v2 )
    {
      case '#':
        v5 = v1->m128i_i32[1];
        v6 = v1->m128i_i32[0] & _xmm;
        v1[4].m128i_i32[2] = 35;
        v1->m128i_i32[0] = v6;
        v1->m128i_i32[1] = v5 & _xmm;
        return 0;
      case '4':
        v10.m128i_i64[0] = v1->m128i_i64[0];
        v7 = v1->m128i_i64[0] & _xmm;
        v1[4].m128i_i32[2] = 52;
        v1->m128i_i32[0] = v7;
        v1->m128i_i32[1] = v10.m128i_i32[1] & _xmm;
        v1->m128i_i32[2] &= _xmm;
        return 0;
      case 'E':
        v8 = (__m128)_mm_loadu_si128(v1);
        v1[4].m128i_i32[2] = 69;
        v11.m128i_i32[0] = v8.m128_i32[0] & _xmm;
        v11.m128i_i32[1] = _mm_shuffle_ps(v8, v8, 85).m128_u32[0] & _xmm;
        v11.m128i_i32[2] = _mm_shuffle_ps(v8, v8, 170).m128_u32[0] & _xmm;
        v11.m128i_i32[3] = _mm_shuffle_ps(v8, v8, 255).m128_u32[0] & _xmm;
        *v1 = v11;
        return 0;
    }
    v9 = 458;
LABEL_10:
    v3 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v9,
      0LL);
    return v3;
  }
  v1->m128i_i32[0] &= _xmm;
  v1[4].m128i_i32[2] = 18;
  return 0;
}
