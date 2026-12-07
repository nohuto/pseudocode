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
  wil::details_abi::SubscriptionList::SubscriptionList(&CriticalSection);
  qword_180740DC8 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180740DD0);
  qword_180740E38 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180740E18 = 0LL;
  xmmword_180740E28 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
