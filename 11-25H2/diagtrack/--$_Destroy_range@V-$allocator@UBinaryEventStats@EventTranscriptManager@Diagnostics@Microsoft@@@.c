/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180238454
 * Callers:
 *     ??1?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180239B34 (--1-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UBinary.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1802429D0 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802FD344 (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18030BD10 (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Emplace_reallocate_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats__::_1_::catch$0 @ 0x180378493 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--BinaryEventStats_std--allocator_Mic.c)
 * Callees:
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED4A0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *this,
        Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *a2)
{
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo(v3);
      v3 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)((char *)v3 + 80);
    }
    while ( v3 != a2 );
  }
}
