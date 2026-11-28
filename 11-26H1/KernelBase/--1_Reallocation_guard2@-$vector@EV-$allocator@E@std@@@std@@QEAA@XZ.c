/*
 * XREFs of ??1_Reallocation_guard2@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1801766E8
 * Callers:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1801227D4 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x180122CA8 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801229B4 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Reallocation_guard2::~_Reallocation_guard2(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(void **)(a1 + 8), *(_QWORD *)(a1 + 16));
}
