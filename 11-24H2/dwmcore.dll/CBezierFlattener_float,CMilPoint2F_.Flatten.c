/*
 * XREFs of ?Flatten@?$CBezierFlattener@MVCMilPoint2F@@@@QEAA_NPEAVCMilPoint2F@@0PEAMIPEAI_N@Z
 * Callers:
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?InterpolateBezier@CTrimPathOperation@@AEAA_NMM_N@Z
 * Callees:
 *     ?HalveTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAAXXZ
 */

char __fastcall CBezierFlattener<float,CMilPoint2F>::Flatten(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        char a7)
{
  unsigned int v7; // r10d
  __int64 v8; // r8
  __int64 v9; // r11
  char result; // al
  int v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  int v18; // eax
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm0_4

  v7 = a5;
  v8 = 0LL;
  v9 = a2;
  if ( *(int *)(a1 + 80) > 1 )
  {
    v11 = _xmm;
    while ( (unsigned int)v8 < v7 )
    {
      *(float *)(a1 + 48) = *(float *)(a1 + 56) + *(float *)(a1 + 48);
      *(float *)(a1 + 52) = *(float *)(a1 + 52) + *(float *)(a1 + 60);
      v12 = *(float *)(a1 + 64);
      v13 = *(float *)(a1 + 68);
      v14 = v13 + *(float *)(a1 + 60);
      *(float *)(a1 + 56) = v12 + *(float *)(a1 + 56);
      *(float *)(a1 + 60) = v14;
      v15 = v13 + *(float *)(a1 + 68);
      v16 = v12 + *(float *)(a1 + 64);
      *(float *)(a1 + 68) = v15;
      *(float *)(a1 + 64) = v16;
      *(float *)(a1 + 64) = v16 - *(float *)(a1 + 72);
      *(float *)(a1 + 68) = v15 - *(float *)(a1 + 76);
      *(float *)(a1 + 72) = v12;
      *(float *)(a1 + 76) = v13;
      v17 = *(float *)(a1 + 84) + *(float *)(a1 + 88);
      --*(_DWORD *)(a1 + 80);
      *(float *)(a1 + 84) = v17;
      *(_QWORD *)(v9 + 8 * v8) = *(_QWORD *)(a1 + 48);
      if ( a4 )
      {
        *(_DWORD *)(a4 + 4 * v8) = *(_DWORD *)(a1 + 84);
      }
      v8 = (unsigned int)(v8 + 1);
      if ( fmaxf(COERCE_FLOAT(*(_DWORD *)(a1 + 64) & v11), COERCE_FLOAT(*(_DWORD *)(a1 + 68) & v11)) <= *(float *)(a1 + 32)
        || *(float *)(a1 + 88) <= 0.001 )
      {
        while ( 1 )
        {
          v18 = *(_DWORD *)(a1 + 80);
          if ( (v18 & 1) != 0 )
          {
            break;
          }
          v19 = *(float *)(a1 + 64);
          v20 = *(float *)(a1 + 68);
          v21 = *(float *)(a1 + 72);
          v22 = *(float *)(a1 + 40);
          v23 = (float)(v20 + v20) - *(float *)(a1 + 76);
          v24 = (float)(v19 + v19) - v21;
          if ( v22 < COERCE_FLOAT(LODWORD(v21) & v11)
            || v22 < COERCE_FLOAT(*(_DWORD *)(a1 + 76) & v11)
            || v22 < COERCE_FLOAT(LODWORD(v24) & v11)
            || v22 < COERCE_FLOAT(LODWORD(v23) & v11) )
          {
            break;
          }
          v25 = (float)(*(float *)(a1 + 60) + *(float *)(a1 + 60)) + v20;
          *(float *)(a1 + 56) = (float)(*(float *)(a1 + 56) + *(float *)(a1 + 56)) + v19;
          *(float *)(a1 + 60) = v25;
          v26 = *(float *)(a1 + 76) * 4.0;
          *(float *)(a1 + 72) = v21 * 4.0;
          *(float *)(a1 + 76) = v26;
          *(float *)(a1 + 64) = v24 * 4.0;
          *(float *)(a1 + 68) = v23 * 4.0;
          v27 = *(float *)(a1 + 88) + *(float *)(a1 + 88);
          *(_DWORD *)(a1 + 80) = v18 / 2;
          *(float *)(a1 + 88) = v27;
        }
      }
      else
      {
        CBezierFlattener<float,CMilPoint2F>::HalveTheStep(a1);
      }
      if ( *(int *)(a1 + 80) <= 1 )
      {
        goto LABEL_2;
      }
    }
    *a6 = v8;
    return 1;
  }
LABEL_2:
  if ( (unsigned int)v8 >= v7 )
  {
    *a6 = v8;
    return 1;
  }
  if ( a7 )
  {
    *(_QWORD *)(v9 + 8 * v8) = *(_QWORD *)(a1 + 24);
    if ( a4 )
    {
      *(_DWORD *)(a4 + 4 * v8) = 1065353216;
    }
    LODWORD(v8) = v8 + 1;
  }
  result = 0;
  *a6 = v8;
  return result;
}
