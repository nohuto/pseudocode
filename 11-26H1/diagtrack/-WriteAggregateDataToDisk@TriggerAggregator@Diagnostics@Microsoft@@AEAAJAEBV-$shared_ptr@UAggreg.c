/*
 * XREFs of ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155EC0
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        int a4)
{
  __int64 v7; // rbx
  unsigned int v8; // edx
  int v9; // edx
  int v10; // edi
  _QWORD *v11; // rax
  int appended; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int128 *p_Src; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // edx
  __int128 v20; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-D8h] BYREF
  void *lpMem; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-C0h]
  char v24; // [rsp+60h] [rbp-B8h]
  __int128 Src; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v27; // [rsp+80h] [rbp-98h]
  _QWORD v28[5]; // [rsp+88h] [rbp-90h] BYREF
  _OWORD v29[2]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = **a2;
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    *(_QWORD *)&v20 = **a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_180420106,
      a3,
      a4,
      (__int64)&v20);
  }
  v8 = *(_DWORD *)(a1 + 804);
  if ( v8 + 1 < v8 )
  {
    v10 = -1;
    v9 = -1;
  }
  else
  {
    v9 = v8 + 1;
    v10 = -1;
  }
  *(_DWORD *)(a1 + 804) = v9;
  lpMem = 0LL;
  v23 = 0LL;
  v24 = 0;
  *(_QWORD *)&v20 = &lpMem;
  DWORD2(v20) = 0;
  HIDWORD(v20) = HIDWORD(v29[0]);
  v21 = v20;
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(&lpMem, &v21, *a2);
  Src = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Src, *(const void **)a3, *(_QWORD *)(a3 + 8));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&Src, 1, 0LL);
  std::_Integral_to_string<wchar_t,unsigned __int64>(v29, v7);
  v21 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_aggDataFileSuffix;
  Microsoft::Diagnostics::operator+((__int64)v28, (__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v29);
  v11 = v28;
  if ( v28[3] > 7uLL )
    v11 = (_QWORD *)v28[0];
  *(_QWORD *)&v20 = v11;
  *((_QWORD *)&v20 + 1) = v28[2];
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(&Src, &v20);
  v13 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D3,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::_Tidy_deallocate((__int64)v28);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    return v13;
  }
  else
  {
    v14 = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v21,
      (__int64)lpMem,
      4LL * (unsigned int)v23);
    p_Src = &Src;
    if ( v27 > 7 )
      p_Src = (__int128 *)Src;
    *(_QWORD *)&v20 = &::Src;
    *((_QWORD *)&v20 + 1) = v14;
    v29[0] = v21;
    *(_QWORD *)&v21 = p_Src;
    *((_QWORD *)&v21 + 1) = v26;
    v16 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v21, (__int64)v29, &v20);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D5,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return v17;
    }
    else
    {
      v18 = *(_DWORD *)(a1 + 796);
      if ( v18 + 4 * (_DWORD)v23 >= v18 )
        v10 = 4 * v23 + v18;
      *(_DWORD *)(a1 + 796) = v10;
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      return 0LL;
    }
  }
}
