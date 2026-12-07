/*
 * XREFs of ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBUD2DVector2@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBUD2DVector3@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJM@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CNaturalAnimation::PushValueToStack(__int64 a1, float *a2, CExpressionValueStack *a3)
{
  int v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)(a1 + 160);
  if ( v3 == 18 )
  {
    return CExpressionValueStack::PushConstant(a3, *a2);
  }
  if ( v3 == 35 )
  {
    return CExpressionValueStack::PushConstant(a3, (const struct D2DVector2 *)a2);
  }
  if ( v3 != 52 )
  {
    ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
  return CExpressionValueStack::PushConstant(a3, (const struct D2DVector3 *)a2);
}
