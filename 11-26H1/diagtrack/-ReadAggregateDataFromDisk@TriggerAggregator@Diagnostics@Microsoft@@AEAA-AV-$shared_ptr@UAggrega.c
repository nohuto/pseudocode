/*
 * XREFs of ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180157F10
 * Callers:
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v8; // edx
  int v9; // edx
  int v10; // r14d
  _QWORD *v11; // rax
  int appended; // eax
  __int128 *p_Src; // rax
  int v14; // eax
  void *v15; // rdi
  unsigned int v16; // r8d
  unsigned int v17; // edx
  int JsonBuilderFromBufferOrString; // eax
  const char *v19; // r9
  _QWORD *result; // rax
  int v21; // [rsp+20h] [rbp-F8h]
  __int128 v22; // [rsp+30h] [rbp-E8h] BYREF
  void *lpMem[2]; // [rsp+40h] [rbp-D8h] BYREF
  char v24; // [rsp+50h] [rbp-C8h]
  __int128 v25; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v26; // [rsp+70h] [rbp-A8h]
  __int128 Src; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+88h] [rbp-90h]
  unsigned __int64 v29; // [rsp+90h] [rbp-88h]
  void *v30[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-70h]
  _QWORD v32[4]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    v26 = a2;
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
    {
      *(_QWORD *)&v22 = a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1804793B8,
        byte_18041FFB0,
        a3,
        a4,
        (__int64)&v22);
    }
    v8 = *(_DWORD *)(a1 + 800);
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
    *(_DWORD *)(a1 + 800) = v9;
    Src = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&Src, *(const void **)a3, *(_QWORD *)(a3 + 8));
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&Src, 1, 0LL);
    std::_Integral_to_string<wchar_t,unsigned __int64>(v30, a4);
    v22 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_aggDataFileSuffix;
    Microsoft::Diagnostics::operator+((__int64)v32, (__int64)v30);
    std::wstring::_Tidy_deallocate((__int64)v30);
    v11 = v32;
    if ( v32[3] > 7uLL )
      v11 = (_QWORD *)v32[0];
    *(_QWORD *)&v22 = v11;
    *((_QWORD *)&v22 + 1) = v32[2];
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(&Src, &v22);
    if ( appended < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA34,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)appended,
        v21);
    *(_OWORD *)v30 = 0LL;
    v31 = 0LL;
    p_Src = &Src;
    if ( v29 > 7 )
      p_Src = (__int128 *)Src;
    *(_QWORD *)&v22 = p_Src;
    *((_QWORD *)&v22 + 1) = v28;
    v14 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v22, v30);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA37,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v14,
        v21);
    v15 = v30[0];
    v16 = LODWORD(v30[1]) - LODWORD(v30[0]);
    v17 = *(_DWORD *)(a1 + 792);
    if ( LODWORD(v30[1]) - LODWORD(v30[0]) + v17 >= v17 )
      v10 = v17 + v16;
    *(_DWORD *)(a1 + 792) = v10;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v24 = 0;
    JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                      0,
                                      v15,
                                      v16,
                                      (struct JsonBuilder *)lpMem);
    if ( JsonBuilderFromBufferOrString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA3F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)JsonBuilderFromBufferOrString,
        v21);
    *(_QWORD *)&v22 = lpMem;
    DWORD2(v22) = 0;
    HIDWORD(v22) = HIDWORD(v25);
    Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary(&v25, lpMem, &v22);
    *a2 = v25;
    v25 = 0LL;
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v15 )
      std::_Deallocate<16>(v15, v31 - (_QWORD)v15);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v19);
    result = v26;
    *v26 = 0LL;
    result[1] = 0LL;
  }
  return result;
}
