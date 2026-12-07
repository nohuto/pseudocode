/*
 * XREFs of ?Or@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Or(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  int v4; // ecx
  struct CExpressionValue *v5; // rdx
  char v6; // al
  unsigned int v7; // edi
  unsigned int v9; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v9 = 1888;
LABEL_11:
    v7 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v9,
      0LL);
    return v7;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = *((_DWORD *)v2 + 18);
  v5 = v3;
  v6 = 0;
  v7 = 0;
  if ( v4 != *((_DWORD *)v5 + 18) )
  {
    v9 = 1916;
    goto LABEL_11;
  }
  if ( v4 != 17 )
  {
    v9 = 1935;
    goto LABEL_11;
  }
  if ( *(_BYTE *)v2 || *(_BYTE *)v5 )
  {
    v6 = 1;
  }
  *((_DWORD *)v2 + 18) = 17;
  *(_BYTE *)v2 = v6;
  --*((_DWORD *)this + 2);
  return v7;
}
