/*
 * XREFs of ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(CKeyframeAnimation *this)
{
  return (*((_BYTE *)this + 545) & 0x10) != 0;
}
