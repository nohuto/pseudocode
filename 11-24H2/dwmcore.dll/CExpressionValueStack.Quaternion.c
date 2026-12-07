/*
 * XREFs of ?Quaternion@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Quaternion(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rbx
  struct CExpressionValue *v3; // rbp
  struct CExpressionValue *v4; // r14
  struct CExpressionValue *v5; // rax
  unsigned int v6; // esi
  int v7; // xmm2_4
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 4u )
  {
    v12 = 5198;
LABEL_10:
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v12,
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
    v12 = 5216;
    goto LABEL_10;
  }
  v7 = *(_DWORD *)v5;
  v8 = *(_DWORD *)v3;
  v9 = *(_DWORD *)v4;
  v10 = *(_DWORD *)v2;
  *((_DWORD *)v2 + 18) = 71;
  *(_DWORD *)v2 = v10;
  *((_DWORD *)v2 + 1) = v8;
  *((_DWORD *)v2 + 2) = v9;
  *((_DWORD *)v2 + 3) = v7;
  *((_DWORD *)this + 2) -= 3;
  return v6;
}
