/*
 * XREFs of ?CalculateMatrixFromDelta@CManipulationTransform@@SAXAEBUD2DVector3@@00PEAUD2DMatrix@@@Z
 * Callers:
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?GetProperty@CManipulationTransform@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetRealization@CManipulationTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?ProcessSetComponents@CManipulationTransform@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATIONTRANSFORM_SETCOMPONENTS@@@Z
 * Callees:
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     WithinEpsilon
 */

void __fastcall CManipulationTransform::CalculateMatrixFromDelta(
        const struct D2DVector3 *a1,
        const struct D2DVector3 *a2,
        const struct D2DVector3 *a3,
        struct D2DMatrix *a4)
{
  float v4; // xmm5_4
  float v5; // xmm0_4
  float v6; // xmm4_4
  float *v7; // r11
  char v9; // di
  __int64 v10; // rcx
  char v11; // si
  float v12; // xmm0_4
  bool v13; // al
  char v14; // r8
  float v15; // xmm0_4
  float *v16; // rcx
  float *v17; // r10
  int v18; // xmm1_4
  int v19; // xmm3_4
  int v20; // xmm0_4
  int v21; // xmm1_4
  const struct D2DMatrix *v22; // rdx
  struct D2DMatrix *v23; // rcx
  int *v24; // r10
  _DWORD *v25; // r11
  int v26; // xmm1_4
  float v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+24h] [rbp-3Ch]
  __int64 v29; // [rsp+2Ch] [rbp-34h]
  int v30; // [rsp+34h] [rbp-2Ch]
  __int64 v31; // [rsp+38h] [rbp-28h]
  __int64 v32; // [rsp+40h] [rbp-20h]
  _BYTE v33[12]; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+54h] [rbp-Ch]
  int v35; // [rsp+5Ch] [rbp-4h]

  v4 = FLOAT_N1_1920929eN7;
  v5 = *(float *)a1 - 0.0;
  v6 = FLOAT_1_1920929eN7;
  v7 = (float *)a3;
  v9 = 1;
  if ( v5 < -0.00000011920929
    || v5 > 0.00000011920929
    || !WithinEpsilon(*((float *)a1 + 1), 0.0)
    || (v11 = 0, !WithinEpsilon(*(float *)(v10 + 8), 0.0)) )
  {
    v11 = 1;
  }
  v12 = *(float *)a2 - 1.0;
  if ( v12 < v4
    || v6 < v12
    || !WithinEpsilon(*((float *)a2 + 1), 1.0)
    || (v13 = WithinEpsilon(*((float *)a2 + 2), 1.0), v14 = 0, !v13) )
  {
    v14 = 1;
  }
  v15 = *v7 - 0.0;
  if ( v15 < v4 || v6 < v15 )
  {
    v16 = v7 + 1;
  }
  else if ( WithinEpsilon(v7[1], 0.0) && WithinEpsilon(v7[2], 0.0) )
  {
    v9 = 0;
    goto LABEL_14;
  }
  v17 = v16;
LABEL_14:
  *(_QWORD *)((char *)a4 + 52) = 0LL;
  *((_DWORD *)a4 + 15) = 1065353216;
  *((_DWORD *)a4 + 10) = 1065353216;
  *((_DWORD *)a4 + 5) = 1065353216;
  *(_DWORD *)a4 = 1065353216;
  *(_QWORD *)((char *)a4 + 44) = 0LL;
  *((_QWORD *)a4 + 4) = 0LL;
  *((_QWORD *)a4 + 3) = 0LL;
  *(_QWORD *)((char *)a4 + 12) = 0LL;
  *(_QWORD *)((char *)a4 + 4) = 0LL;
  if ( v14 )
  {
    if ( v9 )
    {
      v19 = *((_DWORD *)v7 + 2) ^ _xmm;
      v20 = *(_DWORD *)v7 ^ _xmm;
      *((_DWORD *)a4 + 13) = *(_DWORD *)v17 ^ _xmm;
      *((_DWORD *)a4 + 12) = v20;
      *((_DWORD *)a4 + 14) = v19;
    }
    v21 = *((_DWORD *)a2 + 1);
    v27 = *(float *)a2;
    *(_DWORD *)v33 = *((_DWORD *)a2 + 2);
    v30 = v21;
    v34 = 0LL;
    *(_QWORD *)&v33[4] = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v35 = 1065353216;
    D2DMatrixMultiply(a4, a4, (const struct D2DMatrix *)&v27);
    if ( v9 )
    {
      v26 = *v24;
      *(_DWORD *)&v33[8] = *v25;
      HIDWORD(v34) = v25[2];
      LODWORD(v34) = v26;
      *(_DWORD *)v33 = 1065353216;
      v30 = 1065353216;
      v27 = 1.0;
      D2DMatrixMultiply(v23, v22, (const struct D2DMatrix *)&v27);
    }
  }
  if ( v11 )
  {
    v18 = *((_DWORD *)a1 + 1);
    *(_DWORD *)&v33[8] = *(_DWORD *)a1;
    HIDWORD(v34) = *((_DWORD *)a1 + 2);
    LODWORD(v34) = v18;
    *(_QWORD *)v33 = 1065353216LL;
    v32 = 0LL;
    v31 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v35 = 1065353216;
    v30 = 1065353216;
    v27 = 1.0;
    D2DMatrixMultiply(a4, a4, (const struct D2DMatrix *)&v27);
  }
}
