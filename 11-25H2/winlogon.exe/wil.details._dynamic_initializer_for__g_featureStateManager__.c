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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1400E0948);
  qword_1400E0990 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1400E0998);
  qword_1400E0A00 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1400E09E0 = 0LL;
  xmmword_1400E09F0 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
