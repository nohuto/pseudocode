/*
 * XREFs of ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18015F9D0
 * Callers:
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1800D4850 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801605AC (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ??0ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@$$QEAU01234@@Z @ 0x1801DF42C (--0ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@$$QEAU01234@@Z.c)
 */

Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *a3)
{
  __int64 i; // r11
  __int64 v6; // r11

  for ( i = a1; i != a2; i = v6 + 112 )
  {
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::ActionRecord(a3, i);
    a3 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)a3 + 112);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(a3);
  return a3;
}
