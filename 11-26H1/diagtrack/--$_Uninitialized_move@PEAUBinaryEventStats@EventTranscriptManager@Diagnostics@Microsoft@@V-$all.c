/*
 * XREFs of ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D5C4
 * Callers:
 *     ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031C88C (--$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??$_Reallocate@$0A@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D468 (--$_Reallocate@$0A@@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D764 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     ??0BinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031ECEC (--0BinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *a3)
{
  __int64 i; // r11
  __int64 v6; // r11

  for ( i = a1; i != a2; i = v6 + 80 )
  {
    Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats::BinaryEventStats(a3, i);
    a3 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)a3 + 80);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(a3, a3);
  return a3;
}
