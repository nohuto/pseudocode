/*
 * XREFs of ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015BD50
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x180177200 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  v9 = 0;
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
  v3 = *(_QWORD *)this;
  *(_QWORD *)&v8 = v2;
  *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 7);
  v4 = sqlite3_exec(
         v3,
         "PRAGMA page_count;",
         `Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v10,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v4, &v8);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
  v6 = *(_QWORD *)this;
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 7);
  v7 = sqlite3_exec(
         v6,
         "PRAGMA freelist_count;",
         `Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v9,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v7, &v8);
  *((double *)this + 3) = (double)v9 * 100.0 / (double)v10;
}
