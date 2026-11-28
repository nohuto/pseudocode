/*
 * XREFs of ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005A40C
 * Callers:
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005A3D0 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BCE54 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this)
{
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((char *)this + 520);
  std::string::_Tidy_deallocate((_QWORD *)this + 60);
  std::wstring::_Tidy_deallocate((char *)this + 448);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 224));
  std::string::_Tidy_deallocate((_QWORD *)this + 23);
  std::string::_Tidy_deallocate((_QWORD *)this + 19);
  std::string::_Tidy_deallocate((_QWORD *)this + 10);
  std::string::_Tidy_deallocate((_QWORD *)this + 6);
  std::wstring::_Tidy_deallocate((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
