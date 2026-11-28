/*
 * XREFs of ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001879C
 * Callers:
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180018760 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078058 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::~InsertEventRecordWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *this)
{
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((char *)this + 520);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 480);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 448));
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 224));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 184);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 152);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 80);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
