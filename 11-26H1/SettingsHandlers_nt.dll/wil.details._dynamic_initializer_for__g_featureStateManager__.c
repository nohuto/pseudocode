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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180399AC8);
  qword_180399B10 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180399B18);
  qword_180399B80 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180399B60 = 0LL;
  xmmword_180399B70 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
