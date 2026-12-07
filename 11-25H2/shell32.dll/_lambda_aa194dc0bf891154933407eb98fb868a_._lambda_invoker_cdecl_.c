/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z
 * Callers:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z
 *     ?OnUsageFlushed@FeatureStateManager@details@wil@@QEAAXXZ
 * Callees:
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ
 */

void __fastcall _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_(void *a1)
{
  wil::details::EnabledStateManager::OnTimer((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
}
