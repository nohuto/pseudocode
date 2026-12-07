/*
 * XREFs of ?Vector3Cross@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 */

__int64 __fastcall CExpressionValueStack::Vector3Cross(CExpressionValueStack *this)
{
  struct CExpressionValue *v2; // rdi
  struct CExpressionValue *v3; // rax
  __int64 v4; // xmm0_8
  float v5; // eax
  float v6; // xmm6_4
  float v7; // xmm3_4
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  if ( *((_DWORD *)this + 2) < 2u )
  {
    v10 = 7174;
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
  if ( *((_DWORD *)v2 + 18) != 52 )
  {
    v10 = 7180;
    goto LABEL_8;
  }
  if ( *((_DWORD *)v3 + 18) != 52 )
  {
    v10 = 7181;
    goto LABEL_8;
  }
  v11 = *(_QWORD *)v2;
  v4 = *(_QWORD *)v3;
  v5 = *((float *)v3 + 2);
  LODWORD(v6) = HIDWORD(*(_QWORD *)v2);
  *((_DWORD *)v2 + 18) = 52;
  v7 = *((float *)v2 + 2);
  *(float *)v2 = (float)(v5 * v6) - (float)(*((float *)&v4 + 1) * v7);
  *((float *)v2 + 1) = (float)(v7 * *(float *)&v4) - (float)(*(float *)&v11 * v5);
  *((float *)v2 + 2) = (float)(*((float *)&v4 + 1) * *(float *)&v11) - (float)(v6 * *(float *)&v4);
  --*((_DWORD *)this + 2);
  return 0;
}
