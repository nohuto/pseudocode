/*
 * XREFs of ?Vector2Dot@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector2Dot(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rax
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v10 = 6979;
LABEL_8:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v10,
      0LL);
    return v8;
  }
  v2 = CExpressionValueStack::PeekStackValue(this, -1);
  v3 = CExpressionValueStack::PeekStackValue(this, 0);
  if ( *((_DWORD *)v2 + 18) != 35 )
  {
    v10 = 6985;
    goto LABEL_8;
  }
  if ( *((_DWORD *)v3 + 18) != 35 )
  {
    v10 = 6986;
    goto LABEL_8;
  }
  v4 = *(float *)v2;
  v5 = *((float *)v2 + 1);
  v6 = *(float *)v3;
  v7 = *((float *)v3 + 1);
  *((_DWORD *)v2 + 18) = 18;
  *(float *)v2 = (float)(v4 * v6) + (float)(v5 * v7);
  --*((_DWORD *)this + 2);
  return 0;
}
