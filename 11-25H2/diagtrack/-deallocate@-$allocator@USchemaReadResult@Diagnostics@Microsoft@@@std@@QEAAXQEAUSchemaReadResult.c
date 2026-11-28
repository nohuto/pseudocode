/*
 * XREFs of ?deallocate@?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@QEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K@Z @ 0x180311620
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::SchemaReadResult_std::allocator_Microsoft::Diagnostics::SchemaReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::SchemaReadResult_const_&__::_1_::catch$0 @ 0x18037ABAC (_std--vector_Microsoft--Diagnostics--SchemaReadResult_std--allocator_Microsoft--Diagnostics--Sch.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::SchemaReadResult>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(136 * a3));
}
