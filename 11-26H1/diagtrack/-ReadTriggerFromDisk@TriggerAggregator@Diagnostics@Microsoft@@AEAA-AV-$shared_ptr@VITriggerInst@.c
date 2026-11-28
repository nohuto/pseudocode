/*
 * XREFs of ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x1800812E8 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18009E568 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk(
        __int64 a1,
        std::_Ref_count_base **a2,
        _QWORD *a3,
        void *a4)
{
  char v8; // r14
  unsigned int v9; // edx
  int v10; // edx
  int v11; // r15d
  __int128 *v12; // rdx
  const void **v13; // rax
  int appended; // eax
  __int128 *v15; // rax
  int v16; // eax
  void *v17; // r13
  const void *v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  int v21; // eax
  int JsonBuilderFromBufferOrString; // eax
  int v23; // r9d
  char v24; // bl
  __int64 v25; // rdx
  const void **v26; // rax
  int v27; // eax
  __int128 *v28; // rax
  int v29; // eax
  const void *v30; // rbx
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  int v33; // eax
  std::_Ref_count_base *v34; // r10
  __int64 v35; // rax
  int v36; // edx
  int v37; // r8d
  char v38; // r9
  void *v39; // rcx
  const char *v40; // r9
  std::_Ref_count_base **result; // rax
  int v42; // ecx
  int v43; // r8d
  int v44; // r9d
  int v45; // [rsp+20h] [rbp-198h]
  int v46; // [rsp+20h] [rbp-198h]
  _BYTE v47[16]; // [rsp+30h] [rbp-188h] BYREF
  __m128i v48; // [rsp+40h] [rbp-178h] BYREF
  int v49; // [rsp+50h] [rbp-168h]
  void *v50; // [rsp+58h] [rbp-160h] BYREF
  __m128i v51; // [rsp+60h] [rbp-158h] BYREF
  std::_Ref_count_base *v52[2]; // [rsp+70h] [rbp-148h] BYREF
  void *lpMem[2]; // [rsp+80h] [rbp-138h] BYREF
  char v54; // [rsp+90h] [rbp-128h]
  void *v55[2]; // [rsp+98h] [rbp-120h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-110h]
  std::_Ref_count_base **v57; // [rsp+B0h] [rbp-108h]
  __int128 v58; // [rsp+B8h] [rbp-100h] BYREF
  __int128 v59; // [rsp+C8h] [rbp-F0h]
  const void *Src[2]; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-D0h]
  unsigned __int64 v62; // [rsp+F0h] [rbp-C8h]
  __int128 v63; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+108h] [rbp-B0h]
  unsigned __int64 v65; // [rsp+110h] [rbp-A8h]
  __int128 v66; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+128h] [rbp-90h]
  unsigned __int64 v68; // [rsp+130h] [rbp-88h]
  __int128 v69; // [rsp+138h] [rbp-80h] BYREF
  __int64 v70; // [rsp+148h] [rbp-70h]
  unsigned __int64 v71; // [rsp+150h] [rbp-68h]
  _QWORD v72[4]; // [rsp+158h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    v57 = a2;
    v49 = 0;
    v8 = 1;
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
    {
      v50 = a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v42,
        (unsigned int)&unk_18041FEB2,
        v43,
        v44,
        (__int64)&v50);
    }
    v9 = *(_DWORD *)(a1 + 800);
    if ( v9 + 1 < v9 )
    {
      v11 = -1;
      v10 = -1;
    }
    else
    {
      v10 = v9 + 1;
      v11 = -1;
    }
    *(_DWORD *)(a1 + 800) = v10;
    std::_Integral_to_string<wchar_t,unsigned __int64>(v72, a4);
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v63, *a3, a3[1]);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v63, 1, 0LL);
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v12 = &v63;
    if ( v65 > 7 )
      v12 = (__int128 *)v63;
    std::wstring::_Construct<2,wchar_t const *>(&v69, v12, v64);
    v48 = *(__m128i *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerFileSuffix;
    Microsoft::Diagnostics::operator+(Src, v72, &v48);
    v13 = Src;
    if ( v62 > 7 )
      v13 = (const void **)Src[0];
    v48.m128i_i64[0] = (__int64)v13;
    v48.m128i_i64[1] = v61;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(&v69, &v48);
    if ( appended < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)appended,
        v45);
    *(_OWORD *)v55 = 0LL;
    v56 = 0LL;
    v15 = &v69;
    if ( v71 > 7 )
      v15 = (__int128 *)v69;
    v48.m128i_i64[0] = (__int64)v15;
    v48.m128i_i64[1] = v70;
    v16 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v48, v55);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA6A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v16,
        v45);
    v17 = v55[1];
    v18 = v55[0];
    v50 = v55[0];
    v19 = LODWORD(v55[1]) - LODWORD(v55[0]);
    v20 = *(_DWORD *)(a1 + 792);
    v21 = -1;
    if ( LODWORD(v55[1]) - LODWORD(v55[0]) + v20 >= v20 )
      v21 = v20 + v19;
    *(_DWORD *)(a1 + 792) = v21;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v54 = 0;
    JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                      0,
                                      v18,
                                      v19,
                                      (struct JsonBuilder *)lpMem);
    if ( JsonBuilderFromBufferOrString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA72,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)JsonBuilderFromBufferOrString,
        v45);
    v24 = 0;
    v48.m128i_i64[0] = (__int64)lpMem;
    v48.m128i_i32[2] = 0;
    v48.m128i_i32[3] = v51.m128i_i32[3];
    v47[0] = 0;
    v51 = *(__m128i *)&off_180390FA0;
    LOBYTE(v23) = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                            (unsigned int)lpMem,
                            (unsigned int)&v48,
                            (unsigned int)&v51,
                            v23,
                            (__int64)v47) )
    {
      LOBYTE(v25) = v47[0];
      v24 = *(_BYTE *)Microsoft::Diagnostics::TriggerType::_from_integral(v47, v25);
      v8 = 0;
    }
    if ( v8 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007000DLL,
        v46);
    LOBYTE(v25) = v24;
    Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(v52, v25);
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    std::wstring::_Take_contents(&v66, &v63);
    v51 = *(__m128i *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerDataFileSuffix;
    v58 = 0LL;
    v59 = 0LL;
    std::wstring::_Take_contents(&v58, v72);
    v49 = 10;
    std::wstring::append<std::wstring_view,0>(&v58);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Take_contents(Src, &v58);
    std::wstring::_Tidy_deallocate(&v58);
    v26 = Src;
    if ( v62 > 7 )
      v26 = (const void **)Src[0];
    v48.m128i_i64[0] = (__int64)v26;
    v48.m128i_i64[1] = v61;
    v27 = Microsoft::Diagnostics::Utils::String::AppendPath(&v66, &v48);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA81,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v27,
        v46);
    if ( v50 != v17 )
      v17 = v50;
    v55[1] = v17;
    v28 = &v66;
    if ( v68 > 7 )
      v28 = (__int128 *)v66;
    v48.m128i_i64[0] = (__int64)v28;
    v48.m128i_i64[1] = v67;
    v29 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v48, v55);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA84,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v29,
        v46);
    v30 = v55[0];
    v31 = LODWORD(v55[1]) - LODWORD(v55[0]);
    v32 = *(_DWORD *)(a1 + 792);
    if ( LODWORD(v55[1]) - LODWORD(v55[0]) + v32 >= v32 )
      v11 = v32 + v31;
    *(_DWORD *)(a1 + 792) = v11;
    v58 = 0uLL;
    LOBYTE(v59) = 0;
    v33 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
            0,
            v30,
            v31,
            (struct JsonBuilder *)&v58);
    if ( v33 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA8C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)(unsigned int)v33,
        v46);
    v34 = v52[0];
    v35 = v58;
    v36 = DWORD2(v58);
    v37 = HIDWORD(v58);
    v38 = v59;
    v58 = 0uLL;
    LOBYTE(v59) = 0;
    v39 = (void *)*((_QWORD *)v52[0] + 2);
    *((_QWORD *)v52[0] + 2) = v35;
    *((_DWORD *)v34 + 6) = v36;
    *((_DWORD *)v34 + 7) = v37;
    *((_BYTE *)v34 + 32) = v38;
    JsonInternal::PodVectorBase::Deallocate(v39);
    v48.m128i_i64[0] = (__int64)lpMem;
    v48.m128i_i32[2] = 0;
    v48.m128i_i32[3] = v51.m128i_i32[3];
    v51 = v48;
    (*(void (__fastcall **)(std::_Ref_count_base *, void **, __m128i *))(*(_QWORD *)v52[0] + 40LL))(v52[0], lpMem, &v51);
    *a2 = v52[0];
    a2[1] = v52[1];
    *(_OWORD *)v52 = 0LL;
    JsonInternal::PodVectorBase::Deallocate(0LL);
    std::wstring::_Tidy_deallocate(&v66);
    if ( v52[1] )
      std::_Ref_count_base::_Decref(v52[1]);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v30 )
      std::_Deallocate<16>(v30, v56 - (_QWORD)v30);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(&v69);
    std::wstring::_Tidy_deallocate(&v63);
    std::wstring::_Tidy_deallocate(v72);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA94,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v40);
    result = v57;
    *v57 = 0LL;
    result[1] = 0LL;
  }
  return result;
}
