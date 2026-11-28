/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x14003CF60
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x14003CFC0 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1400E1948);
  qword_1400E1990 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1400E1998);
  qword_1400E1A00 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1400E19E0 = 0LL;
  xmmword_1400E19F0 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
