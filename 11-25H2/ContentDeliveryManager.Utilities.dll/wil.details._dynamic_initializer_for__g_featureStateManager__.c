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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18017C750);
  qword_18017C798 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18017C7A0);
  qword_18017C808 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18017C7E8 = 0LL;
  xmmword_18017C7F8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
