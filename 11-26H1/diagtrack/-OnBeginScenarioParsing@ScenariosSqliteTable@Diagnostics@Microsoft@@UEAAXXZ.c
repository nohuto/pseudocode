/*
 * XREFs of ?OnBeginScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A7550
 * Callers:
 *     <none>
 * Callees:
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180107F60 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::OnBeginScenarioParsing(
        Microsoft::Diagnostics::SqlConnection **this)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(this[5]);
  if ( v1 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v1,
      v2);
}
