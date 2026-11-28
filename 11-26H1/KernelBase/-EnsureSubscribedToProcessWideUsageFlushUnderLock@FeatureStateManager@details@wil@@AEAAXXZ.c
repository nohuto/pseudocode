/*
 * XREFs of ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x180077918
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800777F0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180077A28 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 */

void __fastcall wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock(
        wil::details::FeatureStateManager *this)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v1; // rsi
  _RTL_SRWLOCK *v3; // rdi
  _RTL_SRWLOCK *v4; // rcx

  v1 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)((char *)this + 224);
  if ( !*((_QWORD *)this + 28) )
  {
    v3 = (_RTL_SRWLOCK *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      v4 = (_RTL_SRWLOCK *)*((_QWORD *)this + 3);
      *v1 = 0LL;
      RtlAcquireSRWLockExclusive(v4);
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&v3[25],
        v1,
        `wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock'::`5'::_lambda_1_::_lambda_invoker_cdecl_,
        this);
      RtlReleaseSRWLockExclusive(v3);
    }
  }
}
