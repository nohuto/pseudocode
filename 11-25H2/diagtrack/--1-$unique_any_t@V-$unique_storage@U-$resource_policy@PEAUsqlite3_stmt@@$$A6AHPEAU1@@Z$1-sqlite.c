/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010BA80
 * Callers:
 *     _wil::details::shared_storage_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_sqlite3_stmt___int___cdecl(sqlite3_stmt__)_&sqlite3_reset_wistd::integral_constant_unsigned___int64_0__sqlite3_stmt___sqlite3_stmt___0_std::nullptr_t_______::shared_storage_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_sqlite3_stmt___int___cdecl(sqlite3_stmt__)_&sqlite3_reset_wistd::integral_constant_unsigned___int64_0__sqlite3_stmt___sqlite3_stmt___0_std::nullptr_t________::_1_::dtor$1 @ 0x180356643 (_wil--details--shared_storage_wil--unique_any_t_wil--details--unique_storage_wil--details--resou.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$52 @ 0x180356667 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$52.c)
 *     _Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement_::_1_::dtor$3 @ 0x1803566C1 (_Microsoft--Diagnostics--SqliteBoundStatement--SqliteBoundStatement_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists_::_1_::dtor$7 @ 0x1803566E5 (_Microsoft--Diagnostics--ScenariosSqliteTable--CheckObjectExists_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sqlite3_reset(v1);
  return result;
}
