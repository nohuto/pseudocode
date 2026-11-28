/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_3_::_lambda_1___ @ 0x18031F0F8
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$1 @ 0x18038A535 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180329104 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_3_::_lambda_1___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(*(Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x768,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
