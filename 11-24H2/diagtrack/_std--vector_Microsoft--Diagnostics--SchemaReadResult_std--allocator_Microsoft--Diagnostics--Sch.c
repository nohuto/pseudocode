/*
 * XREFs of _std::vector_Microsoft::Diagnostics::SchemaReadResult_std::allocator_Microsoft::Diagnostics::SchemaReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::SchemaReadResult_const_&__::_1_::catch$0 @ 0x18037C2BA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311250 (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 *     ?deallocate@?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@QEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K@Z @ 0x180312D00 (-deallocate@-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@QEAAXQEAUSchemaReadResult.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::SchemaReadResult_std::allocator_Microsoft::Diagnostics::SchemaReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::SchemaReadResult_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(
    *(Microsoft::Diagnostics::SchemaReadResult **)(a2 + 112),
    *(Microsoft::Diagnostics::SchemaReadResult **)(a2 + 136));
  std::allocator<Microsoft::Diagnostics::SchemaReadResult>::deallocate(v3, *(char **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
