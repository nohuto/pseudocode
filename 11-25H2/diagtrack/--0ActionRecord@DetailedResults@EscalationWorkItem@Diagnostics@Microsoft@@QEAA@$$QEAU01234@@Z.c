/*
 * XREFs of ??0ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@$$QEAU01234@@Z @ 0x1801955E0
 * Callers:
 *     ??$_Construct_in_place@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@std@@YAXAEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU12345@@Z @ 0x1801850E4 (--$_Construct_in_place@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U.c)
 *     ??$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@?$_Default_allocator_traits@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@1@QEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU34567@@Z @ 0x180284420 (--$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@-$_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::ActionRecord(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_WORD *)(a2 + 32) = 0;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_WORD *)(a2 + 64) = 0;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  return a1;
}
