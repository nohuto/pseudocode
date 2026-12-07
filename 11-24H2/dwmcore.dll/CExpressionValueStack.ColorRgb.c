/*
 * XREFs of ?ColorRgb@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::ColorRgb(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rbp
  struct CExpressionValue *v4; // r14
  struct CExpressionValue *v5; // rax
  unsigned int v6; // edi
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm5_4
  float v10; // xmm3_4
  unsigned int v12; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 4u )
  {
    v12 = 5030;
    goto LABEL_9;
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
    v12 = 5048;
LABEL_9:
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
  v7 = *(float *)v3;
  v8 = fminf(*(float *)v4, 255.0);
  v9 = *(float *)v2;
  v10 = fminf(*(float *)v5, 255.0);
  *((_DWORD *)v2 + 18) = 70;
  *(float *)v2 = fmaxf(fminf(v7, 255.0), 0.0) / 255.0;
  *((float *)v2 + 1) = fmaxf(v8, 0.0) / 255.0;
  *((float *)v2 + 2) = fmaxf(v10, 0.0) / 255.0;
  *((float *)v2 + 3) = fmaxf(fminf(v9, 255.0), 0.0) / 255.0;
  *((_DWORD *)this + 2) -= 3;
  return v6;
}
