/*
 * XREFs of ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C58C
 * Callers:
 *     ?VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD268 (-VerifySqliteSchema@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DDB88 (-clear@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnost.c)
 *     ??1?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC24C (--1-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@Diagnostics@.c)
 *     ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032E534 (--$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResul.c)
 *     ??1_Reallocation_guard@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032E8EC (--1_Reallocation_guard@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaRea.c)
 *     ?_Change_array@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18032F8CC (-_Change_array@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@.c)
 * Callees:
 *     ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032CA40 (--1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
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
