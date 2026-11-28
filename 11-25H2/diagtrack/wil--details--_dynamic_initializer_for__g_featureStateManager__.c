/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18000F200
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18019452C (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804644A8);
  qword_1804644F0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804644F8);
  qword_180464560 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180464540 = 0LL;
  xmmword_180464550 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
