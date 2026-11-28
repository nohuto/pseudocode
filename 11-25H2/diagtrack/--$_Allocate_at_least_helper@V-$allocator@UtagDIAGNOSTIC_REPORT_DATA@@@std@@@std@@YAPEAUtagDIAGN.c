/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@YAPEAUtagDIAGNOSTIC_REPORT_DATA@@AEAV?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@0@AEA_K@Z @ 0x180238334
 * Callers:
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x18023877C (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<tagDIAGNOSTIC_REPORT_DATA>>(__int64 a1, _QWORD *a2)
{
  if ( *a2 > 0x8208208208208uLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(8064LL * *a2);
}
