/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800765B8
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180077740 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180077A28 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        _RTL_SRWLOCK *Context,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  _RTL_SRWLOCK *v8; // rbx
  PVOID *p_Ptr; // r9

  *a2 = 0LL;
  if ( LOBYTE(Context->Ptr) )
  {
    v8 = Context + 4;
    RtlAcquireSRWLockExclusive(Context + 4);
    p_Ptr = &Context[18].Ptr;
    if ( Context[18].Ptr
      || (*p_Ptr = 0LL,
          !RtlRegisterFeatureConfigurationChangeNotification(
             `wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock'::`5'::_lambda_1_::_lambda_invoker_cdecl_,
             Context,
             0LL,
             p_Ptr)) )
    {
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&Context[9],
        a2,
        a3,
        a4);
    }
    if ( v8 )
      RtlReleaseSRWLockExclusive(v8);
  }
}
