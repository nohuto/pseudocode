/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::PrepareStatements_::_2_::_lambda_1_::operator() @ 0x180314058
 * Callers:
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031516C (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18014E550 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::SqliteTable::PrepareStatements_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // r10
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF

  v5 = *(_QWORD **)(*(_QWORD *)a1 + 8LL);
  operator new(0x30uLL);
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_180472B98);
  v9 = *a3;
  *a2 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v6, v5, (__int64)&v9, &v8);
  return a2;
}
