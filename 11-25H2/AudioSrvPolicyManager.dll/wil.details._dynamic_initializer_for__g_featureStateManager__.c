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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1800680D0);
  qword_180068118 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180068120);
  qword_180068188 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180068168 = 0LL;
  xmmword_180068178 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
