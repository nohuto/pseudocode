/*
 * XREFs of ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180032F20
 * Callers:
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031778 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180032774 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180083BEC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x18009A788 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this,
        const struct Microsoft::Diagnostics::ViewingMetadata *a2)
{
  const struct Microsoft::Diagnostics::ViewingMetadata *v2; // rdi
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx

  v2 = a2;
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    a2 = *(const struct Microsoft::Diagnostics::ViewingMetadata **)a2;
  std::wstring::_Construct<2,wchar_t const *>(this, a2, *((_QWORD *)v2 + 2));
  v4 = (_QWORD *)((char *)v2 + 32);
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( *((_QWORD *)v2 + 7) > 7uLL )
    v4 = (_QWORD *)*v4;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 32, v4, *((_QWORD *)v2 + 6));
  v5 = (_QWORD *)((char *)v2 + 64);
  *((_OWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  if ( *((_QWORD *)v2 + 11) > 7uLL )
    v5 = (_QWORD *)*v5;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 64, v5, *((_QWORD *)v2 + 10));
  v6 = (_QWORD *)((char *)v2 + 96);
  *((_OWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( *((_QWORD *)v2 + 15) > 7uLL )
    v6 = (_QWORD *)*v6;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 96, v6, *((_QWORD *)v2 + 14));
  v7 = (_QWORD *)((char *)v2 + 128);
  *((_OWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  if ( *((_QWORD *)v2 + 19) > 7uLL )
    v7 = (_QWORD *)*v7;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 128, v7, *((_QWORD *)v2 + 18));
  v8 = (_QWORD *)((char *)v2 + 160);
  *((_OWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  if ( *((_QWORD *)v2 + 23) > 7uLL )
    v8 = (_QWORD *)*v8;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 160, v8, *((_QWORD *)v2 + 22));
  v9 = (_QWORD *)((char *)v2 + 192);
  *((_OWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  if ( *((_QWORD *)v2 + 27) > 7uLL )
    v9 = (_QWORD *)*v9;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 192, v9, *((_QWORD *)v2 + 26));
  return this;
}
