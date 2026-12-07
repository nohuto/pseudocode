/*
 * XREFs of ?Vector3Transform@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXVec3Transform@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DQuaternion@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector3Transform(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rbx
  struct CExpressionValue *v3; // rax
  __m128 *v4; // rdx
  int v5; // eax
  float v6; // r8d
  __m128 v7; // xmm9
  __m128 v8; // xmm6
  __m128 v9; // xmm7
  __m128 v10; // xmm8
  float v11; // xmm2_4
  __m128i v12; // xmm9
  int v13; // ecx
  __int64 v14; // xmm0_8
  unsigned int v15; // ebx
  unsigned int v17; // [rsp+28h] [rbp-29h]
  __int64 v18; // [rsp+38h] [rbp-19h] BYREF
  int v19; // [rsp+40h] [rbp-11h]
  __int64 v20; // [rsp+48h] [rbp-9h] BYREF
  float v21; // [rsp+50h] [rbp-1h]
  __m128 v22[5]; // [rsp+58h] [rbp+7h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v17 = 7274;
    goto LABEL_10;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = (__m128 *)v3;
  if ( *((_DWORD *)v2 + 18) != 52 )
  {
    v17 = 7280;
    goto LABEL_10;
  }
  v5 = *((_DWORD *)v3 + 18);
  if ( v5 != 71 && v5 != 265 )
  {
    v17 = 7288;
LABEL_10:
    v15 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v17,
      0LL);
    return v15;
  }
  v6 = *((float *)v2 + 2);
  v20 = *(_QWORD *)v2;
  v21 = v6;
  v18 = 0LL;
  v19 = 0;
  if ( v5 == 265 )
  {
    v7 = *v4;
    v8 = v4[1];
    v9 = v4[2];
    v10 = v4[3];
    v11 = _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
    v12 = (__m128i)_mm_shuffle_ps(v7, v7, 170);
    *(float *)&v18 = (float)((float)((float)(COERCE_FLOAT(*v4) * *(float *)&v20)
                                   + (float)(v8.m128_f32[0] * *((float *)&v20 + 1)))
                           + (float)(v9.m128_f32[0] * v6))
                   + v10.m128_f32[0];
    *(float *)v12.m128i_i32 = (float)((float)((float)(*(float *)v12.m128i_i32 * *(float *)&v20)
                                            + (float)(_mm_shuffle_ps(v8, v8, 170).m128_f32[0] * *((float *)&v20 + 1)))
                                    + (float)(_mm_shuffle_ps(v9, v9, 170).m128_f32[0] * v6))
                            + _mm_shuffle_ps(v10, v10, 170).m128_f32[0];
    v13 = _mm_cvtsi128_si32(v12);
    *((float *)&v18 + 1) = (float)((float)((float)(v11 * *(float *)&v20)
                                         + (float)(_mm_shuffle_ps(v8, v8, 85).m128_f32[0] * *((float *)&v20 + 1)))
                                 + (float)(_mm_shuffle_ps(v9, v9, 85).m128_f32[0] * v6))
                         + _mm_shuffle_ps(v10, v10, 85).m128_f32[0];
  }
  else
  {
    v22[0] = *v4;
    D3DXVec3Transform((struct D2DVector3 *)&v18, (const struct D2DVector3 *)&v20, (const struct D2DQuaternion *)v22);
    v13 = v19;
  }
  v14 = v18;
  *((_DWORD *)v2 + 18) = 52;
  *(_QWORD *)v2 = v14;
  *((_DWORD *)v2 + 2) = v13;
  --*((_DWORD *)this + 2);
  return 0;
}
