/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UParsedTaskbarLayout@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_move_ParsedTaskbarLayout___std::allocator_ParsedTaskbarLayout____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UParsedTaskbarLayout@@@std@@@std@@YAXPEAUParsedTaskbarLayout@@QEAU1@AEAV?$allocator@UParsedTaskbarLayout@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<ParsedTaskbarLayout>>::~_Uninitialized_backout_al<std::allocator<ParsedTaskbarLayout>>(
        ParsedTaskbarLayout **a1)
{
  std::_Destroy_range<std::allocator<ParsedTaskbarLayout>>(*a1, a1[1]);
}
