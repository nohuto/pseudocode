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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18004B250);
  qword_18004B298 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18004B2A0);
  qword_18004B308 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18004B2E8 = 0LL;
  xmmword_18004B2F8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
