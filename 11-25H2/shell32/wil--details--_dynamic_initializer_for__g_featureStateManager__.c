/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18012BB60
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18012BBC0 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&CriticalSection);
  qword_18075BDC8 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18075BDD0);
  qword_18075BE38 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18075BE18 = 0LL;
  xmmword_18075BE28 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
