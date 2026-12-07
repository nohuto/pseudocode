/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 *     atexit
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18044C128);
  qword_18044C170 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18044C178);
  qword_18044C1E0 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18044C1C0 = 0LL;
  xmmword_18044C1D0 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
