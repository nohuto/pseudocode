/*
 * XREFs of _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem_____IPropertyStore_____float____FILETIME____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<ShellItemData>>(*(ShellItemData **)(a2 + 144), *(ShellItemData **)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 48), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 40)));
  throw;
}
