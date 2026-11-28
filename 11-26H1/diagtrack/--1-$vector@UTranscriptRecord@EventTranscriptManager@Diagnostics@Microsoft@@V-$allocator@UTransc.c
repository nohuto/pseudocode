/*
 * XREFs of ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027EC94
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_1_::dtor$1 @ 0x180382309 (_Microsoft--Diagnostics--UtcApiManager--FetchTranscriptRecordsPage_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D79C (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::~vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        __int64 a1)
{
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v2; // rcx

  v2 = *(Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v2,
      *(Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
