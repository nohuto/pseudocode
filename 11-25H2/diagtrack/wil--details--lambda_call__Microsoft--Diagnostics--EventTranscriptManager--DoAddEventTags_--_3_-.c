/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_3_::_lambda_1___ @ 0x18018DC68
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_1_::dtor$1 @ 0x1803564D1 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTags_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18030AB18 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_3_::_lambda_1___(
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
        (void *)0x7F2,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
