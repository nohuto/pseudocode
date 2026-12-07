/*
 * XREFs of ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector2@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector3@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXM@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CNaturalAnimation::PushValueToStack(__int64 a1, float *a2, CExpressionValueStack *a3, const char *a4)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 152);
  switch ( v4 )
  {
    case 18:
      CExpressionValueStack::PushConstant(a3, *a2, (__int64)a3, a4);
      break;
    case 52:
      CExpressionValueStack::PushConstant(a3, (const struct D2DVector3 *)a2, (__int64)a3, a4);
      break;
    case 35:
      CExpressionValueStack::PushConstant(a3, (const struct D2DVector2 *)a2, (__int64)a3, a4);
      break;
    default:
      ModuleFailFastForHRESULT(0x80004005, retaddr);
  }
}
