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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180940BC8);
  qword_180940C10 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180940C18);
  qword_180940C80 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180940C60 = 0LL;
  xmmword_180940C70 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
