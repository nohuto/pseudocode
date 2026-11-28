/*
 * XREFs of ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032CA40
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1801DD710 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C58C (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 *     _Microsoft::Diagnostics::SqliteTable::GetSchemaByType_::_1_::dtor$2 @ 0x180377246 (_Microsoft--Diagnostics--SqliteTable--GetSchemaByType_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SchemaReadResult::~SchemaReadResult(
        Microsoft::Diagnostics::SchemaReadResult *this)
{
  std::string::_Tidy_deallocate((_QWORD *)this + 13);
  std::string::_Tidy_deallocate((_QWORD *)this + 8);
  std::string::_Tidy_deallocate((_QWORD *)this + 4);
  std::string::_Tidy_deallocate(this);
}
