/*
 * XREFs of ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180150F14
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180017AF0 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180168C10 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801766BC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018A1B0 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x18027FDC0 (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator() @ 0x1802807F4 (_Microsoft--Diagnostics--ScenariosSqliteTable--Initialize_--_2_--_lambda_1_--operator().c)
 *     ??R_lambda_1_@?7??Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ @ 0x1802809FC (--R_lambda_1_@-7--Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ@QEBA@XZ.c)
 *     ??R?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x180280C7C (--R-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagn.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180280CF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802836B8 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030238C (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030289C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180302DBC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C908 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_2_::_lambda_1_::operator() @ 0x180313FA8 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_2_--_lambda_1_--operator().c)
 *     ?DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314548 (-DropIndicesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Di.c)
 *     ?DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314864 (-DropTablesFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Dia.c)
 *     ?DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314A58 (-DropTriggersFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@D.c)
 *     ?DropViewsFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180314B8C (-DropViewsFromSchema@SqliteTable@Diagnostics@Microsoft@@QEAAXAEAV-$vector@USchemaReadResult@Diag.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$8 @ 0x180354B10 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl_::_1_::dtor$12 @ 0x180354B46 (_Microsoft--Diagnostics--SqliteTable--DeleteTableDataImpl_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$0 @ 0x180356882 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetWalMode_::_1_::dtor$0 @ 0x180356958 (_Microsoft--Diagnostics--SqlConnection--SetWalMode_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$2 @ 0x1803569C8 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespaceHash_--_1_--.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x180361BA5 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$4 @ 0x180361BC9 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$2 @ 0x180361C27 (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize_::_1_::dtor$7 @ 0x180361C4B (_Microsoft--Diagnostics--SqlConnection--UpdateWalJournalSize_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$13 @ 0x180363452 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$18 @ 0x180363488 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::SqlConnection::SqlConnection_::_1_::dtor$4 @ 0x180371E77 (_Microsoft--Diagnostics--SqlConnection--SqlConnection_--_1_--dtor$4.c)
 *     __Microsoft::Diagnostics::SqliteTable::SqliteTable_::_2_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x180371E9B (__Microsoft--Diagnostics--SqliteTable--SqliteTable_--_2_--_lambda_1_--operator()_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::SqlConnection::Vacuum_::_8_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x180371EEB (__Microsoft--Diagnostics--SqlConnection--Vacuum_--_8_--_lambda_1_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::DropViewsFromSchema_::_1_::dtor$1 @ 0x18037204C (_Microsoft--Diagnostics--SqliteTable--DropViewsFromSchema_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheCategoryIds_::_1_::dtor$2 @ 0x18037A70F (_Microsoft--Diagnostics--EventTranscriptManager--CacheCategoryIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheProducerIds_::_1_::dtor$2 @ 0x18037A7E7 (_Microsoft--Diagnostics--EventTranscriptManager--CacheProducerIds_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$12 @ 0x18037B14B (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$9 @ 0x18037B15D (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x18037BA21 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$7 @ 0x18037BA45 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqliteTable::DropIndicesFromSchema_::_1_::dtor$1 @ 0x18037C41C (_Microsoft--Diagnostics--SqliteTable--DropIndicesFromSchema_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteTable::DropTablesFromSchema_::_1_::dtor$1 @ 0x18037C440 (_Microsoft--Diagnostics--SqliteTable--DropTablesFromSchema_--_1_--dtor$1.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(wilp **this)
{
  struct sqlite3_stmt *v2; // rdx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    this,
    v2);
}
