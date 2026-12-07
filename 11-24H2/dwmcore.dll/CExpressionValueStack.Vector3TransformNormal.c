/*
 * XREFs of ?Vector3TransformNormal@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXVec3TransformNormal@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector3TransformNormal(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rax
  struct CExpressionValue *v4; // rcx
  __int128 v5; // xmm1
  int v6; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+20h] [rbp-19h]
  __int64 v14; // [rsp+30h] [rbp-9h] BYREF
  int v15; // [rsp+38h] [rbp-1h]
  __int64 v16; // [rsp+40h] [rbp+7h] BYREF
  int v17; // [rsp+48h] [rbp+Fh]
  _OWORD v18[4]; // [rsp+50h] [rbp+17h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v13 = 7342;
LABEL_8:
    v11 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v13,
      0LL);
    return v11;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = v3;
  if ( *((_DWORD *)v2 + 18) != 52 )
  {
    v13 = 7348;
    goto LABEL_8;
  }
  if ( *((_DWORD *)v3 + 18) != 265 )
  {
    v13 = 7349;
    goto LABEL_8;
  }
  v5 = *((_OWORD *)v3 + 1);
  v6 = *((_DWORD *)v2 + 2);
  v16 = *(_QWORD *)v2;
  v7 = *(_OWORD *)v4;
  v17 = v6;
  v18[1] = v5;
  v8 = *((_OWORD *)v4 + 3);
  v14 = 0LL;
  v18[0] = v7;
  v9 = *((_OWORD *)v4 + 2);
  v15 = 0;
  v18[3] = v8;
  v18[2] = v9;
  D3DXVec3TransformNormal((struct D2DVector3 *)&v14, (const struct D2DVector3 *)&v16, (const struct D2DMatrix *)v18);
  *(_QWORD *)&v9 = v14;
  v10 = v15;
  *((_DWORD *)v2 + 18) = 52;
  *(_QWORD *)v2 = v9;
  *((_DWORD *)v2 + 2) = v10;
  --*((_DWORD *)this + 2);
  return 0;
}
