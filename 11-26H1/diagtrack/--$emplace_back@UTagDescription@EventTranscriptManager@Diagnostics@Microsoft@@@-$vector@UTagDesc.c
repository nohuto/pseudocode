/*
 * XREFs of ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031DF88
 * Callers:
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180323CA4 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031CB58 (--$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ??0TagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031EE60 (--0TagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11

  if ( a1[1] == a1[2] )
    return std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
             a1,
             a1[1],
             a2);
  Microsoft::Diagnostics::EventTranscriptManager::TagDescription::TagDescription(a1[1], a2);
  v3 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = v3 + 72;
  return (char *)v3;
}
