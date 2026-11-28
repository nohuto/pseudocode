/*
 * XREFs of ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027EEA8
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D79C (--$_Destroy_range@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803241C0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$20 @ 0x18038AC50 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$20.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 240);
  std::wstring::_Tidy_deallocate((__int64)this + 208);
  std::wstring::_Tidy_deallocate((__int64)this + 176);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)this + 18);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)this + 15);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
