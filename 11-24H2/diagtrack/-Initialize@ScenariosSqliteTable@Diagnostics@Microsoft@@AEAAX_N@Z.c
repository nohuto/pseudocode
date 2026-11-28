/*
 * XREFs of ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180281CE4
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802803A4 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18028328C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801766BC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801870F4 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199BC8 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027FB10 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator() @ 0x1802807F4 (_Microsoft--Diagnostics--ScenariosSqliteTable--Initialize_--_2_--_lambda_1_--operator().c)
 *     ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180281F80 (-PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  __int64 *v3; // rax
  Microsoft::Diagnostics::SqlConnection *v4; // [rsp+40h] [rbp+10h] BYREF
  char v5; // [rsp+48h] [rbp+18h] BYREF
  __int16 v6; // [rsp+49h] [rbp+19h]
  char v7; // [rsp+4Bh] [rbp+1Bh]

  v6 = 0;
  v5 = a2;
  v7 = 0;
  v3 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                    &v4,
                    (__int64)this + 8,
                    &v5);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (__int64 *)this + 5,
    v3);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v4);
  v4 = this;
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
    *((Microsoft::Diagnostics::SqlConnection **)this + 5),
    0x4000u,
    *((_QWORD *)this + 3) == 0LL);
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::Initialize_::_2_::_lambda_1_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(this);
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(this);
}
