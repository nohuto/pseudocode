/*
 * XREFs of ?Matrix4x4FromScale@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?ConsumeStackValues@CExpressionValueStack@@AEAAJIPEAPEAVCExpressionValue@@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@MMMUD2DVector3@@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@MUD2DVector3@@@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@UD2DVector3@@1@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromScale(CExpressionValueStack *this, unsigned int a2)
{
  signed __int32 v3; // eax
  unsigned int v4; // edi
  CExpressionValue *v5; // rbx
  float v6; // xmm6_4
  int v7; // xmm7_4
  int v8; // xmm8_4
  int v9; // xmm6_4
  CExpressionValue *v10; // rbx
  int v11; // eax
  float v12; // xmm1_4
  int v13; // eax
  __int64 v14; // xmm0_8
  int v15; // eax
  __int64 v16; // xmm0_8
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v25; // [rsp+38h] [rbp-39h] BYREF
  int v26; // [rsp+40h] [rbp-31h]
  __int64 v27; // [rsp+48h] [rbp-29h] BYREF
  int v28; // [rsp+50h] [rbp-21h]
  _OWORD v29[7]; // [rsp+58h] [rbp-19h] BYREF
  CExpressionValue *v30; // [rsp+E8h] [rbp+77h] BYREF

  v30 = 0LL;
  v3 = CExpressionValueStack::ConsumeStackValues(this, a2, &v30);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v3,
      0x131Bu,
      0LL);
    return v4;
  }
  if ( a2 != 1 )
  {
    switch ( a2 )
    {
      case 2u:
        v10 = v30;
        if ( *((_DWORD *)v30 + 16) == 18 )
        {
          if ( *((_DWORD *)v30 + 34) != 52 )
          {
            goto LABEL_28;
          }
          v11 = *((_DWORD *)v30 + 20);
          v12 = *(float *)v30;
          v25 = *((_QWORD *)v30 + 9);
          v26 = v11;
          D2DMatrixScaling((__int64)v29, v12, (float *)&v25);
        }
        else
        {
          if ( *((_DWORD *)v30 + 16) != 52 || *((_DWORD *)v30 + 34) != 52 )
          {
            goto LABEL_28;
          }
          v13 = *((_DWORD *)v30 + 20);
          v25 = *((_QWORD *)v30 + 9);
          v14 = *(_QWORD *)v30;
          v26 = v13;
          v15 = *((_DWORD *)v30 + 2);
          v27 = v14;
          v28 = v15;
          D2DMatrixScaling((__int64)v29, (float *)&v27, (float *)&v25);
        }
        break;
      case 3u:
        v5 = v30;
        if ( *((_DWORD *)v30 + 16) == 18 && *((_DWORD *)v30 + 34) == 18 && *((_DWORD *)v30 + 52) == 18 )
        {
          v7 = *((_DWORD *)v30 + 18);
          v8 = *((_DWORD *)v30 + 36);
          goto LABEL_8;
        }
LABEL_28:
        v4 = -2147467259;
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
          1u,
          0x80004005,
          0x1385u,
          0LL);
        return v4;
      case 4u:
        v10 = v30;
        if ( *((_DWORD *)v30 + 16) != 18
          || *((_DWORD *)v30 + 34) != 18
          || *((_DWORD *)v30 + 52) != 18
          || *((_DWORD *)v30 + 70) != 52 )
        {
          goto LABEL_28;
        }
        v16 = *((_QWORD *)v30 + 27);
        v17 = *((float *)v30 + 36);
        v18 = *((float *)v30 + 18);
        v19 = *(float *)v30;
        v28 = *((_DWORD *)v30 + 56);
        v27 = v16;
        D2DMatrixScaling((__int64)v29, v19, v18, v17, (float *)&v27);
        break;
      default:
        goto LABEL_28;
    }
    CExpressionValue::DestroyCurrent(v10);
    v20 = v29[0];
    v21 = v29[1];
    *((_DWORD *)v10 + 16) = 265;
    *(_OWORD *)v10 = v20;
    v22 = v29[2];
    *((_OWORD *)v10 + 1) = v21;
    v23 = v29[3];
    *((_OWORD *)v10 + 2) = v22;
    *((_OWORD *)v10 + 3) = v23;
    return v4;
  }
  v5 = v30;
  if ( *((_DWORD *)v30 + 16) != 18 )
  {
    if ( *((_DWORD *)v30 + 16) == 52 )
    {
      v7 = *((_DWORD *)v30 + 1);
      v8 = *((_DWORD *)v30 + 2);
LABEL_8:
      v9 = *(_DWORD *)v5;
      CExpressionValue::DestroyCurrent(v5);
      *((_DWORD *)v5 + 16) = 265;
      *(_DWORD *)v5 = v9;
      *(_QWORD *)((char *)v5 + 4) = 0LL;
      *(_QWORD *)((char *)v5 + 12) = 0LL;
      *((_DWORD *)v5 + 5) = v7;
      *((_QWORD *)v5 + 3) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
      *((_DWORD *)v5 + 10) = v8;
      goto LABEL_5;
    }
    goto LABEL_28;
  }
  v6 = *(float *)v30;
  CExpressionValue::DestroyCurrent(v30);
  *((_DWORD *)v5 + 16) = 265;
  *(float *)v5 = v6;
  *(_QWORD *)((char *)v5 + 4) = 0LL;
  *(_QWORD *)((char *)v5 + 12) = 0LL;
  *((float *)v5 + 5) = v6;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((float *)v5 + 10) = v6;
LABEL_5:
  *(_QWORD *)((char *)v5 + 44) = 0LL;
  *(_QWORD *)((char *)v5 + 52) = 0LL;
  *((_DWORD *)v5 + 15) = 1065353216;
  return v4;
}
