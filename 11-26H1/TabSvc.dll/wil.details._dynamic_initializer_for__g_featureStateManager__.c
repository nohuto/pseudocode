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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180049230);
  qword_180049278 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180049280);
  qword_1800492E8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1800492C8 = 0LL;
  xmmword_1800492D8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
