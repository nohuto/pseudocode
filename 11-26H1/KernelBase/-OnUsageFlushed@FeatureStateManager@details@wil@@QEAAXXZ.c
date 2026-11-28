/*
 * XREFs of ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180075E20
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?4??EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ@SA@PEAX@Z @ 0x18012B250 (-_lambda_invoker_cdecl_@_lambda_1_@-4--EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureS.c)
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z @ 0x180075E48 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVrtlsrwlock@3@@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::OnUsageFlushed(wil::details::FeatureStateManager *this)
{
  if ( *(_BYTE *)this )
    wil::details_abi::SubscriptionList::OnSignaled((PRTL_CRITICAL_SECTION)((char *)this + 152), (PRTL_SRWLOCK)this + 4);
}
