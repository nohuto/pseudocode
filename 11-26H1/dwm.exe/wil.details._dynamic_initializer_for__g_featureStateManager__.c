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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_140018158);
  qword_1400181A0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1400181A8);
  qword_140018210 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1400181F0 = 0LL;
  xmmword_140018200 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
