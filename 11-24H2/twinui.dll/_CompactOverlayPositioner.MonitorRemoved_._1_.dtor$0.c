/*
 * XREFs of _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 */

void __fastcall CompactOverlayPositioner::MonitorRemoved_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<tagRECT>::_Tidy(a2 + 72);
}
