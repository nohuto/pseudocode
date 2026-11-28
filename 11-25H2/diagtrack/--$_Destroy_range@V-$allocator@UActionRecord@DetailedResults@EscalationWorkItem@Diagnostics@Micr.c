/*
 * XREFs of ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x180283F80
 * Callers:
 *     ??1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180189B00 (--1DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1802840C4 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x180284374 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 *     _std::vector_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord_std::allocator_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord___::_Emplace_reallocate_Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord__::_1_::catch$0 @ 0x180370B34 (_std--vector_Microsoft--Diagnostics--EscalationWorkItem--DetailedResults--ActionRecord_std--allo.c)
 * Callees:
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *this,
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *a2)
{
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v3);
      v3 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
