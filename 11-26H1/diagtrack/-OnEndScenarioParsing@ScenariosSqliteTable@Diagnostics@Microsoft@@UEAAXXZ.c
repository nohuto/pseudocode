/*
 * XREFs of ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010BB70 (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AB538 (-UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z @ 0x1801FBF14 (-CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BA4C0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil@@QEAA_NXZ @ 0x1802BAA00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@det.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::OnEndScenarioParsing(
        Microsoft::Diagnostics::SqlConnection **this)
{
  Microsoft::Diagnostics::SqlConnection **v1; // rbx
  int v2; // eax
  int v3; // eax
  double *v4; // rcx
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v1 = this;
  v2 = Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[5]);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v2,
      v6);
  v11 = 0;
  v10 = 0;
  v3 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(v1[5], &v11, &v10);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6AD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v3,
      v6);
  Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(v1[5]);
  v4 = (double *)v1[5];
  if ( v4[3] >= 50.0 )
  {
    try
    {
      Microsoft::Diagnostics::SqlConnection::Vacuum((Microsoft::Diagnostics::SqlConnection *)v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6B8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v5);
      v1 = this;
    }
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics((Microsoft::Diagnostics::ScenariosSqliteTable *)v1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::GetImpl'::`2'::impl) )
    *((_BYTE *)v1 + 308) = 0;
}
