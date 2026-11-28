/*
 * XREFs of ?_Change_array@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@_K1@Z @ 0x1801EB43C
 * Callers:
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1800D4850 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801605AC (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v6; // rcx
  __int64 result; // rax

  v6 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v6,
      *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 112 * a3;
  result = a2 + 112 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
