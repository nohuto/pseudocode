/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D79C
 * Callers:
 *     ??1?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027EC94 (--1-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTransc.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x18028A730 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D6BC (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??1_Reallocation_guard@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18031F774 (--1_Reallocation_guard@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18032A098 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 * Callees:
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027EEA8 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *this,
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(v3);
      v3 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)((char *)v3 + 272);
    }
    while ( v3 != a2 );
  }
}
