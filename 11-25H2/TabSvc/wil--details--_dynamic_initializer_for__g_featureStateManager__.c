/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180002910
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180016244 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18004B250);
  qword_18004B298 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18004B2A0);
  qword_18004B308 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18004B2E8 = 0LL;
  xmmword_18004B2F8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
