/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fee8cea507d2413a58be13acfb66740a_@@CA@PEAX@Z @ 0x180116BF0
 * Callers:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180116934 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180116A80 (-OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}
