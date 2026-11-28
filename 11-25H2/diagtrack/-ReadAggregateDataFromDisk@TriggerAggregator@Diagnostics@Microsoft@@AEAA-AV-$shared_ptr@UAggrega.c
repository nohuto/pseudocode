/*
 * XREFs of ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1800619E8
 * Callers:
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180062128 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017ABCC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
_OWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // r9
  unsigned int v11; // eax
  int v12; // edx
  int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rcx
  int appended; // eax
  int BytesFromFile; // eax
  const void *v18; // r10
  unsigned int v19; // r8d
  unsigned int v20; // eax
  int JsonBuilderFromBufferOrString; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v25; // [rsp+20h] [rbp-128h]
  int v26[4]; // [rsp+30h] [rbp-118h] BYREF
  void *lpMem[2]; // [rsp+40h] [rbp-108h] BYREF
  char v28; // [rsp+50h] [rbp-F8h]
  _OWORD *v29; // [rsp+60h] [rbp-E8h]
  __int128 v30; // [rsp+68h] [rbp-E0h] BYREF
  void *v31[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+88h] [rbp-C0h]
  __int128 v33; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-A8h]
  __int64 v35; // [rsp+A8h] [rbp-A0h]
  _QWORD v36[2]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-88h]
  __int64 v38; // [rsp+C8h] [rbp-80h]
  _QWORD v39[2]; // [rsp+D0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v29 = a2;
  if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
  {
    *(_QWORD *)v26 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v8,
      (unsigned int)&unk_18040B212,
      v9,
      v10,
      (__int64)v26);
  }
  v11 = *(_DWORD *)(a1 + 656);
  v12 = v11 + 1;
  v13 = -1;
  if ( v11 + 1 < v11 )
    v12 = -1;
  *(_DWORD *)(a1 + 656) = v12;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v33, *a3, a3[1]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v33, 1, 0LL);
  v14 = std::to_wstring(v39, a4);
  *(_OWORD *)v26 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_aggDataFileSuffix;
  Microsoft::Diagnostics::operator+(v36, v14, v26);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v39) )
    std::wstring::_Deallocate_for_capacity(v15, v39[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v39[0]) = 0;
  *(_QWORD *)v26 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v36);
  *(_QWORD *)&v26[2] = v37;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v33, v26);
  if ( appended < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA42,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)appended,
      v25);
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)v26 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v33);
  *(_QWORD *)&v26[2] = v34;
  BytesFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(v26, v31);
  if ( BytesFromFile < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)BytesFromFile,
      v25);
  v18 = v31[0];
  v19 = LODWORD(v31[1]) - LODWORD(v31[0]);
  v20 = *(_DWORD *)(a1 + 648);
  if ( v20 + LODWORD(v31[1]) - LODWORD(v31[0]) >= v20 )
    v13 = v20 + LODWORD(v31[1]) - LODWORD(v31[0]);
  *(_DWORD *)(a1 + 648) = v13;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v28 = 0;
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    0,
                                    v18,
                                    v19,
                                    (struct JsonBuilder *)lpMem);
  if ( JsonBuilderFromBufferOrString < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA4D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString,
      v25);
  *(_QWORD *)v26 = lpMem;
  v26[2] = 0;
  Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary(
    (std::_Ref_count_base **)&v30,
    (__int64 *)lpMem,
    (__int64)v26);
  *a2 = v30;
  v30 = 0LL;
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  std::vector<unsigned char>::_Tidy((__int64)v31);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
    std::wstring::_Deallocate_for_capacity(v22, v36[0], v38);
  v37 = 0LL;
  v38 = 7LL;
  LOWORD(v36[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
    std::wstring::_Deallocate_for_capacity(v23, v33, v35);
  return a2;
}
