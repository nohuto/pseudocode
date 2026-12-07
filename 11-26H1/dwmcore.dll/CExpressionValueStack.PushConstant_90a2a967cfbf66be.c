/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector3@@@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 */

void __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        const struct D2DVector3 *a2,
        __int64 a3,
        const char *a4)
{
  struct CExpressionValue *v5; // rbx

  v5 = CExpressionValueStack::PushStackValue(this, (__int64)a2, a3, a4);
  CExpressionValue::DestroyCurrent(v5);
  *((_DWORD *)v5 + 16) = 52;
  *(_QWORD *)v5 = *(_QWORD *)a2;
  *((_DWORD *)v5 + 2) = *((_DWORD *)a2 + 2);
}
