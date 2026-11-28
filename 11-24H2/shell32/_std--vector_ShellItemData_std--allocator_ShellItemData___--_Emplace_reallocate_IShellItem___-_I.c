/*
 * XREFs of _std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem___&_IPropertyStore___&_float_&__FILETIME_&__::_1_::catch$1 @ 0x1805F3AFF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803671D8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ShellItemData_std::allocator_ShellItemData___::_Emplace_reallocate_IShellItem_____IPropertyStore_____float____FILETIME____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<ShellItemData>>(*(ShellItemData **)(a2 + 144), *(ShellItemData **)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 48), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 40)));
  throw;
}
