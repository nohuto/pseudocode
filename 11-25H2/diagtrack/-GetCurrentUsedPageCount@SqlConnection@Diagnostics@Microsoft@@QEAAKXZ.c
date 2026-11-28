/*
 * XREFs of ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18001950C
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180017AF0 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180018FEC (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801764B0 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18017655C (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180310850 (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180312A04 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180312B3C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v12 = 0;
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 40);
  v3 = *(_QWORD *)this;
  v9 = v2;
  v10 = *((_QWORD *)this + 7);
  v4 = sqlite3_exec(
         v3,
         "PRAGMA page_count;",
         `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v4, &v9);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 40);
  v6 = *(_QWORD *)this;
  v9 = v5;
  v10 = *((_QWORD *)this + 7);
  v7 = sqlite3_exec(
         v6,
         "PRAGMA freelist_count;",
         `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v12,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v7, &v9);
  return (unsigned int)(v11 - v12);
}
