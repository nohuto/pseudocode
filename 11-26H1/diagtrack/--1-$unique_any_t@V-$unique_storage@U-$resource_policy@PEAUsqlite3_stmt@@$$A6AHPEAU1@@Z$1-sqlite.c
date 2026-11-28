/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180159E1C
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::dtor$6 @ 0x180368AB1 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTagsHelper_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteStatement::Bind_unsigned___int64_const_&__::_1_::dtor$4 @ 0x180368D10 (_Microsoft--Diagnostics--SqliteStatement--Bind_unsigned___int64_const_-__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement_::_1_::dtor$3 @ 0x180368D58 (_Microsoft--Diagnostics--SqliteBoundStatement--SqliteBoundStatement_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sqlite3_reset();
  return result;
}
