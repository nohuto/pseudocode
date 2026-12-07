/*
 * XREFs of ?QuaternionFromAxisAngle@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     cosf_0
 *     sinf_0
 */

__int64 __fastcall CExpressionValueStack::QuaternionFromAxisAngle(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  float *v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // xmm0_8
  float v7; // xmm6_4
  float v8; // xmm1_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  unsigned int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  float v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v12 = 6674;
    goto LABEL_7;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = (float *)v3;
  if ( *((_DWORD *)v2 + 18) != 52 || (v5 = 0, *((_DWORD *)v3 + 18) != 18) )
  {
    v12 = 6688;
LABEL_7:
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v12,
      0LL);
    return v5;
  }
  v6 = *(_QWORD *)v2;
  v16 = *((_DWORD *)v2 + 2);
  v13 = 0LL;
  v14 = 0.0;
  v15 = v6;
  D3DXVec3Normalize((struct D2DVector3 *)&v13, (const struct D2DVector3 *)&v15);
  v7 = *v4 * 0.5;
  *(float *)&v6 = sinf_0(v7);
  v8 = *(float *)&v13;
  v9 = *(float *)&v6 * *((float *)&v13 + 1);
  *((_DWORD *)v2 + 18) = 71;
  v10 = *(float *)&v6 * v14;
  *(float *)v2 = v8 * *(float *)&v6;
  *((float *)v2 + 1) = v9;
  *((float *)v2 + 2) = v10;
  *((float *)v2 + 3) = cosf_0(v7);
  --*((_DWORD *)this + 2);
  return v5;
}
