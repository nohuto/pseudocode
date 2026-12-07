/*
 * XREFs of ?Matrix4x4FromRotationX@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D2DMatrixRotationX@@YAPEAUD2DMatrix@@PEAU1@MUD2DVector3@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     cosf_0
 *     sinf_0
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4FromRotationX(CExpressionValueStack *this, unsigned int a2)
{
  struct CExpressionValue *v4; // rax
  struct CExpressionValue *v5; // rdi
  float v6; // xmm6_4
  float v7; // xmm0_4
  unsigned int v8; // edi
  struct CExpressionValue *v10; // rdi
  struct CExpressionValue *v11; // rax
  __int64 v12; // xmm0_8
  int v13; // eax
  float v14; // xmm1_4
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  int v20; // [rsp+38h] [rbp-60h]
  _OWORD v21[5]; // [rsp+40h] [rbp-58h] BYREF

  if ( *((_DWORD *)this + 2) < a2 )
  {
    v18 = 6091;
LABEL_13:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v18,
      0LL);
    return v8;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v10 = CExpressionValueStack::PeekStackValue(this, -1);
      v11 = CExpressionValueStack::PeekStackValue(this, 0);
      if ( *((_DWORD *)v10 + 18) == 18 && *((_DWORD *)v11 + 18) == 52 )
      {
        v12 = *(_QWORD *)v11;
        v13 = *((_DWORD *)v11 + 2);
        v14 = *(float *)v10;
        v19 = v12;
        v20 = v13;
        D2DMatrixRotationX((__int64)v21, v14, (__int64)&v19);
        v15 = v21[1];
        *(_OWORD *)v10 = v21[0];
        *((_DWORD *)v10 + 18) = 265;
        v16 = v21[2];
        *((_OWORD *)v10 + 1) = v15;
        v17 = v21[3];
        *((_OWORD *)v10 + 2) = v16;
        *((_OWORD *)v10 + 3) = v17;
        goto LABEL_5;
      }
    }
    goto LABEL_12;
  }
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  v5 = v4;
  if ( *((_DWORD *)v4 + 18) != 18 )
  {
LABEL_12:
    v18 = 6137;
    goto LABEL_13;
  }
  v6 = sinf_0(*(float *)v4);
  v7 = cosf_0(*(float *)v5);
  *((_DWORD *)v5 + 18) = 265;
  *(_QWORD *)v5 = 1065353216LL;
  *((_DWORD *)v5 + 2) = 0;
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 4) = 0;
  *((float *)v5 + 5) = v7;
  *((float *)v5 + 6) = v6;
  *((_DWORD *)v5 + 7) = 0;
  *((_DWORD *)v5 + 8) = 0;
  *((_DWORD *)v5 + 9) = LODWORD(v6) ^ _xmm;
  *((float *)v5 + 10) = v7;
  *((_DWORD *)v5 + 11) = 0;
  *((_DWORD *)v5 + 12) = 0;
  *((_DWORD *)v5 + 13) = 0;
  *((_DWORD *)v5 + 14) = 0;
  *((_DWORD *)v5 + 15) = 1065353216;
LABEL_5:
  *((_DWORD *)this + 2) += 1 - a2;
  return 0;
}
