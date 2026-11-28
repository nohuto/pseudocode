/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x1803BCA88
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180105F44 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<bond::StructDef>>(*(bond::StructDef **)(a2 + 80), *(bond::StructDef **)(a2 + 88));
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (struct std::nothrow_t *)(216LL * *(_QWORD *)(a2 + 96)));
  throw;
}
