/*
 * XREFs of _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 */

void __fastcall CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<tagRECT>::_Tidy(a2 + 136);
}
