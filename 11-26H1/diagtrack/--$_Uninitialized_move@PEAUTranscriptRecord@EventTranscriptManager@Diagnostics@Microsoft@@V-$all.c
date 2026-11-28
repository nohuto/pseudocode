/*
 * XREFs of ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D6BC
 * Callers:
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031CCB8 (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??$_Reallocate@$0A@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D50C (--$_Reallocate@$0A@@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D79C (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031EE98 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *a3)
{
  __int64 i; // r11
  __int64 v6; // r11

  for ( i = a1; i != a2; i = v6 + 272 )
  {
    Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(a3, i);
    a3 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)a3 + 272);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(a3, a3);
  return a3;
}
