/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180008F30
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800C0120 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804C8520);
  qword_1804C8568 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804C8570);
  qword_1804C85D8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1804C85B8 = 0LL;
  xmmword_1804C85C8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
