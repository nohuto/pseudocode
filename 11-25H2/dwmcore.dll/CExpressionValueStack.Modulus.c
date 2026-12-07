/*
 * XREFs of ?Modulus@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     fmodf_0
 */

__int64 __fastcall CExpressionValueStack::Modulus(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rsi
  struct CExpressionValue *v3; // rax
  int v4; // ecx
  unsigned int v5; // ebx
  float v6; // xmm1_4
  float v7; // xmm0_4
  unsigned int v9; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v9 = 1152;
    goto LABEL_8;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  v4 = *((_DWORD *)v2 + 18);
  v5 = 0;
  if ( v4 != *((_DWORD *)v3 + 18) )
  {
    v9 = 1175;
    goto LABEL_8;
  }
  if ( v4 != 18 )
  {
    v9 = 1206;
    goto LABEL_8;
  }
  v6 = *(float *)v3;
  if ( *(float *)v3 <= 0.0 )
  {
    v9 = 1190;
LABEL_8:
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v9,
      0LL);
    return v5;
  }
  v7 = *(float *)v2;
  *((_DWORD *)v2 + 18) = 18;
  *(float *)v2 = fmodf_0(v7, v6);
  --*((_DWORD *)this + 2);
  return v5;
}
