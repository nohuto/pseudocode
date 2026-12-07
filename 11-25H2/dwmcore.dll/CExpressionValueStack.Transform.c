/*
 * XREFs of ?Transform@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXVec4TransformArray@@YAPEAUD2DVector4@@PEAU1@IPEBU1@IPEBUD2DMatrix@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpressionValueStack::Transform(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  float v6; // xmm2_4
  float v7; // xmm3_4
  unsigned int v8; // ebx
  __int128 v10; // xmm0
  unsigned int v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v11 = 2517;
    goto LABEL_12;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v2 + 18) != 35 )
  {
    if ( *((_DWORD *)v2 + 18) != 69 )
    {
      goto LABEL_5;
    }
    if ( *((_DWORD *)v3 + 18) == 265 )
    {
      v13 = *(_OWORD *)v2;
      v12 = 0LL;
      D3DXVec4TransformArray((struct D2DVector4 *)&v12, v4, (const struct D2DVector4 *)&v13, v5, v3);
      v10 = v12;
      *((_DWORD *)v2 + 18) = 69;
      *(_OWORD *)v2 = v10;
      goto LABEL_5;
    }
    v11 = 2543;
LABEL_12:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v11,
      0LL);
    return v8;
  }
  if ( *((_DWORD *)v3 + 18) != 104 )
  {
    v11 = 2574;
    goto LABEL_12;
  }
  v6 = (float)((float)(*((float *)v2 + 1) * *((float *)v3 + 2)) + (float)(*(float *)v2 * *(float *)v3))
     + *((float *)v3 + 4);
  v7 = (float)((float)(*(float *)v2 * *((float *)v3 + 1)) + (float)(*((float *)v2 + 1) * *((float *)v3 + 3)))
     + *((float *)v3 + 5);
  *((_DWORD *)v2 + 18) = 35;
  *(float *)v2 = v6;
  *((float *)v2 + 1) = v7;
LABEL_5:
  --*((_DWORD *)this + 2);
  return 0;
}
