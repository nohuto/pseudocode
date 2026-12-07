/*
 * XREFs of ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?ForceDependentAnimationsDirtiedRecursive@CBaseExpression@@AEAAXXZ
 *     ?GetTargetPropertyValue@CBaseExpression@@IEBAJPEAVCExpressionValue@@@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?RegisterExpression@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 * Callees:
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ModuleFailFastForHRESULT
 */

struct CResource *__fastcall CBaseExpression::ResolveTargetNoRef(CBaseExpression *this)
{
  __int64 v1; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 23);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *(struct CResource **)(v1 + 64);
}
