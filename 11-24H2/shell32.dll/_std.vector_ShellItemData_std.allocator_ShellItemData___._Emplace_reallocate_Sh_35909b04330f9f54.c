/*
 * XREFs of _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_ShellItemData__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<ShellItemData>>(*(ShellItemData **)(a2 + 112), *(ShellItemData **)(a2 + 120));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 136)));
  throw;
}
