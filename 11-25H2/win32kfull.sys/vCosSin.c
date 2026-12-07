/*
 * XREFs of ?vCosSin@@YAXVEFLOAT@@PEAV1@1@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     NtGdiArcInternal
 * Callees:
 *     eFraction
 */

__int64 __fastcall vCosSin(int a1, float *a2, float *a3)
{
  float v3; // xmm1_4
  int v6; // ebx
  double v7; // xmm0_8
  int v8; // r8d
  int v9; // r11d
  double v10; // xmm0_8
  int v11; // xmm4_4
  int v12; // r10d
  __int64 result; // rax
  __int64 v14; // r9
  float v15; // xmm3_4
  char v16; // r10
  __int64 v17; // r8
  float v18; // xmm3_4

  v3 = *(float *)&a1;
  if ( *(float *)&a1 >= 0.0 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    LODWORD(v3) = a1 ^ _xmm;
  }
  *(_QWORD *)&v7 = FP_SINE_FACTOR;
  *(float *)&v7 = FP_SINE_FACTOR * v3;
  v10 = eFraction(v7);
  v12 = v8 >> 5;
  if ( ((v8 >> 5) & 2) != 0 )
  {
    v9 = v6;
  }
  result = v8 & 0x1F;
  v14 = result;
  if ( (v12 & 1) != 0 )
  {
    result = 31LL - (unsigned int)result;
    v15 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(gaefSin[32 - v14] - gaefSin[31 - v14]) * *(float *)&v10) ^ v11)
        + gaefSin[32 - v14];
  }
  else
  {
    LOBYTE(v8) = result;
    v15 = (float)((float)(gaefSin[result + 1] - gaefSin[result]) * *(float *)&v10) + gaefSin[result];
  }
  if ( v9 )
  {
    LODWORD(v15) ^= v11;
  }
  v16 = v12 + 1;
  *a3 = v15;
  v17 = v8 & 0x1F;
  if ( (v16 & 1) != 0 )
  {
    v18 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(gaefSin[32LL - (unsigned int)v17] - gaefSin[31LL - (unsigned int)v17]) * *(float *)&v10) ^ v11)
        + gaefSin[32LL - (unsigned int)v17];
  }
  else
  {
    v18 = (float)((float)(gaefSin[v17 + 1] - gaefSin[v17]) * *(float *)&v10) + gaefSin[v17];
  }
  if ( (v16 & 2) != 0 )
  {
    LODWORD(v18) ^= v11;
  }
  *a2 = v18;
  return result;
}
