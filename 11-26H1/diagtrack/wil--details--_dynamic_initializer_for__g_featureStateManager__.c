/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18000FA50
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1801E38FC (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804794B0);
  qword_1804794F8 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180479500);
  qword_180479568 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180479548 = 0LL;
  xmmword_180479558 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
