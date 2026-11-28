/*
 * XREFs of ??1?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803117CC
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$0 @ 0x18037C20D (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$1 @ 0x18037C21F (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$2 @ 0x18037C231 (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$3 @ 0x18037C243 (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180311250 (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::~vector<Microsoft::Diagnostics::SchemaReadResult>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(
      (Microsoft::Diagnostics::SchemaReadResult *)v2,
      *(Microsoft::Diagnostics::SchemaReadResult **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
