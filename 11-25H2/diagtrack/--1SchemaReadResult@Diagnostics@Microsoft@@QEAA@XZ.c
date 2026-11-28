/*
 * XREFs of ??1SchemaReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180310214
 * Callers:
 *     ??$_Destroy_range@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18030FB70 (--$_Destroy_range@V-$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSchem.c)
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1803135E0 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 *     _Microsoft::Diagnostics::SqliteTable::GetSchemaByType_::_1_::dtor$2 @ 0x18037AD56 (_Microsoft--Diagnostics--SqliteTable--GetSchemaByType_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SchemaReadResult::~SchemaReadResult(
        Microsoft::Diagnostics::SchemaReadResult *this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 13);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 8);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 4);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this);
}
