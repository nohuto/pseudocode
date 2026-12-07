/*
 * XREFs of ?bComputeUnits@EXFORMOBJ@@QEBA_NJPEAVPOINTFL@@PEAVEFLOAT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBVVECTORFL@@PEAV2@_K@Z
 *     ?efSin@@YA?AVEFLOAT@@V1@@Z
 *     ?eqLength@EFLOAT@@QEAA?AV1@AEBVPOINTFL@@@Z
 */

char __fastcall EXFORMOBJ::bComputeUnits(
        float **this,
        int a2,
        struct POINTFL *a3,
        struct EFLOAT *a4,
        struct EFLOAT *a5)
{
  float *v5; // rbx
  int v9; // r10d
  unsigned int v10; // esi
  float v11; // xmm3_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  char v14; // dl
  float v15; // xmm4_4
  int v16; // xmm5_4
  __m128i v17; // xmm0
  __m128i v18; // xmm6
  float v20; // [rsp+24h] [rbp-4Ch] BYREF
  int v21; // [rsp+28h] [rbp-48h] BYREF
  float v22[8]; // [rsp+30h] [rbp-40h] BYREF

  v5 = *this;
  v9 = -a2;
  v20 = 0.0;
  if ( a2 > 0 )
  {
    v9 = a2;
  }
  v10 = (unsigned int)a2 >> 31;
  if ( ((_BYTE)v5[8] & 1) == 0 || v9 != 900 * (v9 / 900) )
  {
    v17 = (__m128i)COERCE_UNSIGNED_INT((float)v9);
    *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 / 10.0;
    v18 = v17;
    *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 + *(float *)&FP_90_0;
    LODWORD(v22[0]) = efSin(_mm_cvtsi128_si32(v17));
    LODWORD(v22[1]) = efSin(_mm_cvtsi128_si32(v18));
    if ( ((_DWORD)v5[8] & 2) != 0 || EXFORMOBJ::bXform(this, (const struct VECTORFL *)v22, (struct VECTORFL *)v22, 1LL) )
    {
      EFLOAT::eqLength((EFLOAT *)&v20, &v21, v22);
      if ( !EFLOAT::bIsZero((EFLOAT *)&v20) )
      {
        v12 = v22[1] / v20;
        v13 = v20 * 16.0;
        v22[0] = v22[0] / v20;
        goto LABEL_18;
      }
    }
    return 0;
  }
  if ( ((v9 / 900) & 1) != 0 )
  {
    v11 = 0.0;
    v22[1] = FLOAT_1_0;
    v22[0] = 0.0;
    v12 = FLOAT_1_0;
    v13 = v5[3];
  }
  else
  {
    v12 = 0.0;
    *(_QWORD *)v22 = LODWORD(FLOAT_1_0);
    v11 = FLOAT_1_0;
    v13 = *v5;
  }
  v20 = v13;
  if ( EFLOAT::bIsZero((EFLOAT *)&v20) )
  {
    return 0;
  }
  if ( (v14 & 2) != 0 )
  {
    LODWORD(v13) ^= _xmm;
  }
  if ( v15 <= v13 )
  {
    goto LABEL_19;
  }
  LODWORD(v22[0]) = LODWORD(v11) ^ _xmm;
  LODWORD(v13) ^= _xmm;
  LODWORD(v12) = v16 ^ _xmm;
LABEL_18:
  v22[1] = v12;
LABEL_19:
  if ( (_BYTE)v10 )
  {
    LODWORD(v22[1]) = LODWORD(v12) ^ _xmm;
  }
  *(_QWORD *)a3 = *(_QWORD *)v22;
  *(float *)a4 = v13;
  if ( a5 )
  {
    *(float *)a5 = 1.0 / v13;
  }
  return 1;
}
