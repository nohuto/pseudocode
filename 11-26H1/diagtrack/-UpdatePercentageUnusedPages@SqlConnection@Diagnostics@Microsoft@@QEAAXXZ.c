/*
 * XREFs of ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AB538
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(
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
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  v1 = (char *)this + 40;
  v12 = 0;
  v2 = *((_QWORD *)this + 8) <= 7uLL;
  v11 = 0;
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
  *(_QWORD *)&v10 = v4;
  *((_QWORD *)&v10 + 1) = v6;
  Microsoft::Diagnostics::VerifySqlCall(v7, &v10);
  if ( *((_QWORD *)v1 + 3) > 7uLL )
    v1 = *(char **)v1;
  v8 = *v5;
  v9 = sqlite3_exec(
         *(_QWORD *)this,
         "PRAGMA freelist_count;",
         `Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
         &v11,
         0LL);
  *(_QWORD *)&v10 = v1;
  *((_QWORD *)&v10 + 1) = v8;
  Microsoft::Diagnostics::VerifySqlCall(v9, &v10);
  *((double *)this + 3) = (double)v11 * 100.0 / (double)v12;
}
