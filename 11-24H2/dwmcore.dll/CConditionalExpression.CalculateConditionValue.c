/*
 * XREFs of ?CalculateConditionValue@CConditionalExpression@@AEAAJIPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     ?CalculateValueWorker@CConditionalExpression@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConditionalExpression::CalculateConditionValue(
        CConditionalExpression *this,
        unsigned int a2,
        struct CExpressionValueStack *a3,
        __int64 a4,
        bool *a5)
{
  __int64 v5; // rax
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  struct CExpressionValue *v10; // rax
  char v11; // cl
  bool *v12; // rax
  char v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)this + 41);
  v13 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, struct CExpressionValueStack *, __int64, char *))(**(_QWORD **)(v5 + 16LL * a2)
                                                                                          + 248LL))(
         *(_QWORD *)(v5 + 16LL * a2),
         a3,
         a4,
         &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = CExpressionValueStack::PeekStackValue(a3, 0);
    if ( *((_DWORD *)v10 + 18) == 17 )
    {
      v11 = *(_BYTE *)v10;
      v12 = a5;
      --*((_DWORD *)a3 + 2);
      v8 = 0;
      *v12 = v11;
    }
    else
    {
      v8 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x18Cu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x186u, 0LL);
  }
  return v8;
}
