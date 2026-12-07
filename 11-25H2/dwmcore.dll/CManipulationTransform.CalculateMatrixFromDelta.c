/*
 * XREFs of ?CalculateMatrixFromDelta@CManipulationTransform@@SAXAEBUD2DVector3@@00PEAUD2DMatrix@@@Z
 * Callers:
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?GetProperty@CManipulationTransform@@UEAAJIPEAVCExpressionValue@@@Z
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
  float v4; // xmm4_4
  float v5; // xmm0_4
  const struct D2DVector3 *v6; // r10
  char v7; // bl
  __int64 v8; // rcx
  char v9; // di
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  char v13; // al
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  int v17; // xmm0_4
  int v18; // xmm1_4
  int v19; // xmm3_4
  int v20; // xmm0_4
  float v21; // xmm0_4
  int v22; // xmm1_4
  int v23; // xmm0_4
  const struct D2DMatrix *v24; // rdx
  int *v25; // r11
  int v26; // xmm1_4
  int v27; // [rsp+20h] [rbp-40h] BYREF
  int v28; // [rsp+24h] [rbp-3Ch]
  int v29; // [rsp+28h] [rbp-38h]
  int v30; // [rsp+2Ch] [rbp-34h]
  int v31; // [rsp+30h] [rbp-30h]
  int v32; // [rsp+34h] [rbp-2Ch]
  int v33; // [rsp+38h] [rbp-28h]
  int v34; // [rsp+3Ch] [rbp-24h]
  int v35; // [rsp+40h] [rbp-20h]
  int v36; // [rsp+44h] [rbp-1Ch]
  int v37; // [rsp+48h] [rbp-18h]
  int v38; // [rsp+4Ch] [rbp-14h]
  int v39; // [rsp+50h] [rbp-10h]
  int v40; // [rsp+54h] [rbp-Ch]
  int v41; // [rsp+58h] [rbp-8h]
  int v42; // [rsp+5Ch] [rbp-4h]

  v4 = 0.0;
  v5 = *(float *)a1 - 0.0;
  v6 = a1;
  v7 = 1;
  if ( v5 < -0.00000011920929
    || v5 > 0.00000011920929
    || !WithinEpsilon(*((float *)a1 + 1), 0.0)
    || (v9 = 0, !WithinEpsilon(*(float *)(v8 + 8), 0.0)) )
  {
    v9 = 1;
  }
  v10 = *(float *)a2 - 1.0;
  if ( v10 < -0.00000011920929
    || v10 > 0.00000011920929
    || (v11 = *((float *)a2 + 1) - 1.0, v11 < -0.00000011920929)
    || v11 > 0.00000011920929
    || (v12 = *((float *)a2 + 2) - 1.0, v12 < -0.00000011920929)
    || (v13 = 0, v12 > 0.00000011920929) )
  {
    v13 = 1;
  }
  v14 = *(float *)a3 - v4;
  if ( v14 >= -0.00000011920929 && v14 <= 0.00000011920929 )
  {
    v15 = *((float *)a3 + 1) - v4;
    if ( v15 >= -0.00000011920929 && v15 <= 0.00000011920929 )
    {
      v16 = *((float *)a3 + 2) - v4;
      if ( v16 >= -0.00000011920929 && v16 <= 0.00000011920929 )
      {
        v7 = 0;
      }
    }
  }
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
  if ( v13 )
  {
    if ( v7 )
    {
      v19 = *((_DWORD *)a3 + 2) ^ _xmm;
      v20 = *(_DWORD *)a3 ^ _xmm;
      *((_DWORD *)a4 + 13) = *((_DWORD *)a3 + 1) ^ _xmm;
      *((_DWORD *)a4 + 12) = v20;
      *((_DWORD *)a4 + 14) = v19;
    }
    v21 = *(float *)a2;
    v22 = *((_DWORD *)a2 + 1);
    v41 = 0;
    v40 = 0;
    v39 = 0;
    v38 = 0;
    v36 = 0;
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v31 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v27 = LODWORD(v21);
    v23 = *((_DWORD *)a2 + 2);
    v42 = 1065353216;
    v37 = v23;
    v32 = v22;
    D2DMatrixMultiply(a4, a4, (const struct D2DMatrix *)&v27);
    if ( v7 )
    {
      v26 = v25[1];
      v39 = *v25;
      v41 = v25[2];
      v40 = v26;
      v37 = 1065353216;
      v32 = 1065353216;
      v27 = 1065353216;
      D2DMatrixMultiply(a4, v24, (const struct D2DMatrix *)&v27);
    }
  }
  if ( v9 )
  {
    v17 = *(_DWORD *)v6;
    v18 = *((_DWORD *)v6 + 1);
    v38 = 0;
    v36 = 0;
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v31 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v39 = v17;
    v41 = *((_DWORD *)v6 + 2);
    v40 = v18;
    v42 = 1065353216;
    v37 = 1065353216;
    v32 = 1065353216;
    v27 = 1065353216;
    D2DMatrixMultiply(a4, a4, (const struct D2DMatrix *)&v27);
  }
}
