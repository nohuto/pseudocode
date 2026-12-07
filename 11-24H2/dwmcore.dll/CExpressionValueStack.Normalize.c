/*
 * XREFs of ?Normalize@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?D3DXVec2Normalize@@YAPEAUD2DVector2@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?D3DXVec4Normalize@@YAPEAUD2DVector4@@PEAU1@PEBU1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Normalize(CExpressionValueStack *this)
{
  struct CExpressionValue *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-20h]
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v6 = 3523;
    goto LABEL_13;
  }
  v1 = CExpressionValueStack::PeekStackValue(this, 0);
  v2 = *((_DWORD *)v1 + 18);
  if ( v2 != 35 )
  {
    switch ( v2 )
    {
      case '4':
        *(_QWORD *)&v7 = 0LL;
        DWORD2(v7) = 0;
        D3DXVec3Normalize((struct D2DVector3 *)&v7, v1);
        v5 = DWORD2(v7);
        *(_QWORD *)v1 = v7;
        *((_DWORD *)v1 + 2) = v5;
        *((_DWORD *)v1 + 18) = 52;
        return 0;
      case 'E':
        v7 = 0LL;
        D3DXVec4Normalize((struct D2DVector4 *)&v7, v1);
        *((_DWORD *)v1 + 18) = 69;
        goto LABEL_15;
      case 'G':
        D3DXQuaternionNormalize((struct D2DQuaternion *)&v7, v1);
        *((_DWORD *)v1 + 18) = 71;
LABEL_15:
        *(_OWORD *)v1 = v7;
        return 0;
    }
    v6 = 3580;
LABEL_13:
    v3 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v6,
      0LL);
    return v3;
  }
  v8 = 0LL;
  D3DXVec2Normalize((struct D2DVector2 *)&v8, v1);
  *(_QWORD *)v1 = v8;
  *((_DWORD *)v1 + 18) = 35;
  return 0;
}
