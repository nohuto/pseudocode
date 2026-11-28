/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator() @ 0x18001E860
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1___ @ 0x1801A3904 (wil--details--lambda_call__Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_1_::operator()(
        Microsoft::Diagnostics::AsimovSyntheticEvent ***a1)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent *v1; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v2; // rdi
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  v2 = (*a1)[1];
  while ( v1 != v2 )
  {
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v3,
        v4);
    v1 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)v1 + 1184);
  }
}
