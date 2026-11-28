/*
 * XREFs of ??1?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC24C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$0 @ 0x1803771FE (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$1 @ 0x180377210 (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$2 @ 0x180377222 (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::VerifySqliteSchema_::_1_::dtor$3 @ 0x180377234 (_Microsoft--Diagnostics--SqliteEventStore--VerifySqliteSchema_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C58C (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::~vector<Microsoft::Diagnostics::SchemaReadResult>(
        __int64 a1)
{
  Microsoft::Diagnostics::SchemaReadResult *v2; // rcx

  v2 = *(Microsoft::Diagnostics::SchemaReadResult **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(v2);
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
