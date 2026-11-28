/*
 * XREFs of ??$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031DEF4
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18032264C (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031C88C (--$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??0BinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031ECEC (--0BinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // rcx

  if ( a1[1] == a1[2] )
    return std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
             a1,
             a1[1],
             a2);
  Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats::BinaryEventStats(a1[1], a2);
  v3 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = v3 + 80;
  return (char *)v3;
}
