/*
 * XREFs of ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAU_GUID@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@V96@_KAEBVIAsimovEvent@34@$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@52AEBVIAsimovEvent@Diagnostics@Microsoft@@@Z @ 0x1802FF890
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172A68 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x180300D48 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem,std::wstring_view,std::string_view &,std::wstring_view,unsigned __int64,unsigned __int64,bool,_GUID &,std::string,std::string,unsigned __int64,Microsoft::Diagnostics::IAsimovEvent const &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 *a5,
        __int64 *a6,
        char *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  __int128 v17; // [rsp+70h] [rbp-38h] BYREF
  __int128 v18; // [rsp+80h] [rbp-28h] BYREF
  __int128 v19; // [rsp+90h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+B0h] [rbp+8h]

  v20 = (unsigned int)operator new(0x228uLL);
  v17 = *a4;
  v18 = *a3;
  v19 = *a2;
  *a1 = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem(
          v20,
          (unsigned int)&v19,
          (unsigned int)&v18,
          (unsigned int)&v17,
          *a5,
          *a6,
          *a7,
          a8,
          a9,
          a10,
          *a11,
          a12);
  return a1;
}
