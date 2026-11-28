/*
 * XREFs of ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078058
 * Callers:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001879C (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077C64 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180173A5C (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x180302CB8 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18030311C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$4 @ 0x180357C04 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$1 @ 0x18035A75E (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$6 @ 0x180378E4C (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_180378E4C.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$1 @ 0x180379404 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$6 @ 0x180379465 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$4 @ 0x180379477 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$0 @ 0x18037A0D2 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProducer_--_1_--dtor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$2 @ 0x18037A111 (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18037A111.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$5 @ 0x18037A16E (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18037A16E.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$7 @ 0x18037A1AD (_Microsoft--Diagnostics--EventTranscriptManager--SetAndCheckProviderGroupAndProduce_ea_18037A1AD.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void __fastcall Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this)
{
  _QWORD *v1; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx

  v1 = (_QWORD *)((char *)this + 192);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 192) )
    std::wstring::_Deallocate_for_capacity(v3, *v1, v1[3]);
  v1[2] = 0LL;
  v1[3] = 7LL;
  *(_WORD *)v1 = 0;
  v4 = (_QWORD *)((char *)this + 160);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 160) )
    std::wstring::_Deallocate_for_capacity(v5, *v4, *((_QWORD *)this + 23));
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 7LL;
  *(_WORD *)v4 = 0;
  v6 = (_QWORD *)((char *)this + 128);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 128) )
    std::wstring::_Deallocate_for_capacity(v7, *v6, *((_QWORD *)this + 19));
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *(_WORD *)v6 = 0;
  v8 = (_QWORD *)((char *)this + 96);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 96) )
    std::wstring::_Deallocate_for_capacity(v9, *v8, *((_QWORD *)this + 15));
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *(_WORD *)v8 = 0;
  v10 = (_QWORD *)((char *)this + 64);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 64) )
    std::wstring::_Deallocate_for_capacity(v11, *v10, *((_QWORD *)this + 11));
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *(_WORD *)v10 = 0;
  v12 = (_QWORD *)((char *)this + 32);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 32) )
    std::wstring::_Deallocate_for_capacity(v13, *v12, *((_QWORD *)this + 7));
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *(_WORD *)v12 = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this) )
    std::wstring::_Deallocate_for_capacity(v14, *(_QWORD *)this, *((_QWORD *)this + 3));
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 3) = 7LL;
}
