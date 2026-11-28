/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016A6D8
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18009A320 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$0 @ 0x18036AFBD (_Microsoft--Diagnostics--AsimovEventSerializer--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(Microsoft::Diagnostics::UploadData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::string::_Tidy_deallocate((_QWORD *)this + 1);
}
