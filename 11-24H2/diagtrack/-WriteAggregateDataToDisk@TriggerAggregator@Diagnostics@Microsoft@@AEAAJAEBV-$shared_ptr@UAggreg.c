/*
 * XREFs of ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801085EC
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x180107AA4 (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE1BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180108204 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18010A1D0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk(
        __int64 a1,
        unsigned __int64 **a2,
        __int64 a3)
{
  unsigned __int64 v6; // rdi
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  int v11; // edx
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  int appended; // eax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24[4]; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-E8h] BYREF
  void *lpMem; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-D0h]
  char v28; // [rsp+60h] [rbp-C8h]
  __int128 v29; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+90h] [rbp-98h]
  __int64 v32; // [rsp+98h] [rbp-90h]
  _QWORD v33[2]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-78h]
  __int64 v35; // [rsp+B8h] [rbp-70h]
  _QWORD v36[2]; // [rsp+C0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v6 = **a2;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
  {
    *(_QWORD *)v24 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v7,
      (unsigned int)&unk_18040D480,
      v8,
      v9,
      (__int64)v24);
  }
  v10 = *(_DWORD *)(a1 + 660);
  v11 = v10 + 1;
  v12 = -1;
  if ( v10 + 1 < v10 )
    v11 = -1;
  *(_DWORD *)(a1 + 660) = v11;
  lpMem = 0LL;
  v27 = 0LL;
  v28 = 0;
  *(_QWORD *)v24 = &lpMem;
  v24[2] = 0;
  v25 = *(_OWORD *)v24;
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(&lpMem, &v25, *a2);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v30, *(const void **)a3, *(_QWORD *)(a3 + 8));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v30, 1, 0LL);
  v13 = std::to_wstring((__int64)v36, v6);
  v25 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_aggDataFileSuffix;
  Microsoft::Diagnostics::operator+(v33, v13, &v25);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
    std::wstring::_Deallocate_for_capacity(v14, v36[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v33);
  *(_QWORD *)&v24[2] = v34;
  v25 = *(_OWORD *)v24;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v30, &v25);
  v16 = appended;
  if ( appended >= 0 )
  {
    *(_QWORD *)v24 = &LocaleName;
    *(_QWORD *)&v24[2] = 0LL;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v29,
      (__int64)lpMem,
      4LL * (unsigned int)v27);
    *(_QWORD *)&v25 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v30);
    *((_QWORD *)&v25 + 1) = v31;
    v20 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile((__int64)&v25, (__int64)&v29, (__int64)v24);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 652) + 4 * v27) >= *(_DWORD *)(a1 + 652) )
        v12 = *(_DWORD *)(a1 + 652) + 4 * v27;
      *(_DWORD *)(a1 + 652) = v12;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
        std::wstring::_Deallocate_for_capacity(v22, v33[0], v35);
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33[0]) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
        std::wstring::_Deallocate_for_capacity(v23, v30, v32);
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(v30) = 0;
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D8,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D6,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)appended);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
      std::wstring::_Deallocate_for_capacity(v17, v33[0], v35);
    v34 = 0LL;
    v35 = 7LL;
    LOWORD(v33[0]) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
      std::wstring::_Deallocate_for_capacity(v18, v30, v32);
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30) = 0;
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    return v16;
  }
}
