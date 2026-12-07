/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_move_ParsedPenWorkspaceLayout___std::allocator_ParsedPenWorkspaceLayout____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@YAXPEAUParsedPenWorkspaceLayout@@QEAU1@AEAV?$allocator@UParsedPenWorkspaceLayout@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<ParsedPenWorkspaceLayout>>::~_Uninitialized_backout_al<std::allocator<ParsedPenWorkspaceLayout>>(
        ParsedPenWorkspaceLayout **a1)
{
  std::_Destroy_range<std::allocator<ParsedPenWorkspaceLayout>>(*a1, a1[1]);
}
