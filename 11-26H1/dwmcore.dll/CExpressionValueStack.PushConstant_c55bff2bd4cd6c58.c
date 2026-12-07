/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 */

void __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        const struct _D3DCOLORVALUE *a2,
        __int64 a3,
        const char *a4)
{
  struct CExpressionValue *v5; // rbx

  v5 = CExpressionValueStack::PushStackValue(this, (__int64)a2, a3, a4);
  CExpressionValue::DestroyCurrent(v5);
  *((_DWORD *)v5 + 16) = 70;
  *(struct _D3DCOLORVALUE *)v5 = *(const struct _D3DCOLORVALUE *)&a2->r;
}
