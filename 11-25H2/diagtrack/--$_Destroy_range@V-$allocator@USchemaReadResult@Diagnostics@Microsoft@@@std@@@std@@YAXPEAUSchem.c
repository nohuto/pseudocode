/*
 * XREFs of ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18030FB70
 * Callers:
 *     ??1?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803100EC (--1-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnostics@.c)
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180311078 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180312514 (--$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResul.c)
 *     ?_Change_array@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x180313DD0 (-_Change_array@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@.c)
 *     ?clear@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180313E64 (-clear@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnost.c)
 *     _std::vector_Microsoft::Diagnostics::SchemaReadResult_std::allocator_Microsoft::Diagnostics::SchemaReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::SchemaReadResult_const_&__::_1_::catch$0 @ 0x18037ABAC (_std--vector_Microsoft--Diagnostics--SchemaReadResult_std--allocator_Microsoft--Diagnostics--Sch.c)
 * Callees:
 *     ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180310214 (--1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(
        Microsoft::Diagnostics::SchemaReadResult *this,
        Microsoft::Diagnostics::SchemaReadResult *a2)
{
  Microsoft::Diagnostics::SchemaReadResult *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::SchemaReadResult::~SchemaReadResult(v3);
      v3 = (Microsoft::Diagnostics::SchemaReadResult *)((char *)v3 + 136);
    }
    while ( v3 != a2 );
  }
}
