/*
 * XREFs of ??1_Reallocation_guard@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032E8EC
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18032E3C4 (--$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@-$vector@USchemaReadResult@D.c)
 *     _std::vector_Microsoft::Diagnostics::SchemaReadResult_std::allocator_Microsoft::Diagnostics::SchemaReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::SchemaReadResult_const_&__::_1_::dtor$0 @ 0x18038B513 (_std--vector_Microsoft--Diagnostics--SchemaReadResult_std--allocator_Microsoft--Diagnostics--Sch.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C58C (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Reallocation_guard::~_Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(
      *(Microsoft::Diagnostics::SchemaReadResult **)(a1 + 24),
      *(Microsoft::Diagnostics::SchemaReadResult **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(136LL * *(_QWORD *)(a1 + 16)));
  }
}
