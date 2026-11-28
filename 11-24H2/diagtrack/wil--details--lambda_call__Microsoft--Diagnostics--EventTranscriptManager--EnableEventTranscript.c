/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___ @ 0x18018BBD0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x180363E1B (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017EE24 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030C638 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::UtcDecoderHostApiWrapper ***)a1);
    v2 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8DA,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
