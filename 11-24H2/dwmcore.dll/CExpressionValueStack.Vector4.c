/*
 * XREFs of ?Vector4@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector4(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rbp
  struct CExpressionValue *v4; // r14
  struct CExpressionValue *v5; // rax
  unsigned int v6; // edi
  unsigned int v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 4u )
  {
    v8 = 4970;
LABEL_9:
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v8,
      0LL);
    return v6;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -3);
  v3 = CExpressionValueStack::PeekStackValue(this, -2);
  v4 = CExpressionValueStack::PeekStackValue(this, -1);
  v5 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v2 + 18) != 18
    || *((_DWORD *)v3 + 18) != 18
    || *((_DWORD *)v4 + 18) != 18
    || (v6 = 0, *((_DWORD *)v5 + 18) != 18) )
  {
    v8 = 4988;
    goto LABEL_9;
  }
  LODWORD(v9) = *(_DWORD *)v2;
  DWORD1(v9) = *(_DWORD *)v3;
  DWORD2(v9) = *(_DWORD *)v4;
  HIDWORD(v9) = *(_DWORD *)v5;
  *((_DWORD *)v2 + 18) = 69;
  *(_OWORD *)v2 = v9;
  *((_DWORD *)this + 2) -= 3;
  return v6;
}
