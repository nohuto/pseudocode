/*
 * XREFs of ?Vector3Dot@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector3Dot(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rax
  __int64 v4; // xmm0_8
  float v5; // eax
  float v6; // xmm2_4
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v9 = 7226;
LABEL_8:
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
  if ( *((_DWORD *)v2 + 18) != 52 )
  {
    v9 = 7232;
    goto LABEL_8;
  }
  if ( *((_DWORD *)v3 + 18) != 52 )
  {
    v9 = 7233;
    goto LABEL_8;
  }
  v10 = *(_QWORD *)v2;
  v4 = *(_QWORD *)v3;
  v5 = *((float *)v3 + 2);
  v6 = COERCE_FLOAT(HIDWORD(*(_QWORD *)v2)) * *((float *)&v4 + 1);
  *((_DWORD *)v2 + 18) = 18;
  *(float *)v2 = (float)(v6 + (float)(*(float *)&v4 * *(float *)&v10)) + (float)(v5 * *((float *)v2 + 2));
  --*((_DWORD *)this + 2);
  return 0;
}
