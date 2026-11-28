/*
 * XREFs of ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180172394
 * Callers:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18001406C (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180030FD4 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180171FC8 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E6948 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18032D07C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18032EAA0 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18032EBD8 (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(
        Microsoft::Diagnostics::SqlConnection *this)
{
  char *v1; // rdi
  bool v2; // cc
  char *v4; // r14
  __int64 *v5; // r15
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF

  v1 = (char *)this + 40;
  v12 = 0;
  v2 = *((_QWORD *)this + 8) <= 7uLL;
  v13 = 0;
  v4 = (char *)this + 40;
  if ( !v2 )
    v4 = *(char **)v1;
  v5 = (__int64 *)((char *)this + 56);
  v6 = *((_QWORD *)this + 7);
  v7 = sqlite3_exec(
         *(_QWORD *)this,
         "PRAGMA page_count;",
         `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v12,
         0LL);
  *(_QWORD *)&v11 = v4;
  *((_QWORD *)&v11 + 1) = v6;
  Microsoft::Diagnostics::VerifySqlCall(v7, &v11);
  if ( *((_QWORD *)v1 + 3) > 7uLL )
    v1 = *(char **)v1;
  v8 = *v5;
  v9 = sqlite3_exec(
         *(_QWORD *)this,
         "PRAGMA freelist_count;",
         `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v13,
         0LL);
  *(_QWORD *)&v11 = v1;
  *((_QWORD *)&v11 + 1) = v8;
  Microsoft::Diagnostics::VerifySqlCall(v9, &v11);
  return (unsigned int)(v12 - v13);
}
