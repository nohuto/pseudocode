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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18017F920);
  qword_18017F968 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18017F970);
  qword_18017F9D8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18017F9B8 = 0LL;
  xmmword_18017F9C8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
