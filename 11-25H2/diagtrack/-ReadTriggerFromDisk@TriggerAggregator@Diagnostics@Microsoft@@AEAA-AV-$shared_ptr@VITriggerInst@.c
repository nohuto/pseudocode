/*
 * XREFs of ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180062128 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180065584 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007A714 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18008B2A8 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk(
        __int64 a1,
        std::_Ref_count_base **a2,
        _QWORD *a3,
        __int64 a4)
{
  char v8; // r14
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r15d
  __int64 v15; // rax
  int appended; // eax
  int v17; // eax
  void *v18; // r13
  void *v19; // rdx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int JsonBuilderFromBufferOrString; // eax
  int v24; // r9d
  char v25; // bl
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  void *v30; // rdx
  unsigned int v31; // r8d
  unsigned int v32; // eax
  int v33; // eax
  std::_Ref_count_base *v34; // r10
  __int64 v35; // rax
  int v36; // edx
  int v37; // r8d
  char v38; // r9
  void *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v47; // [rsp+20h] [rbp-1B8h]
  int v48; // [rsp+20h] [rbp-1B8h]
  _BYTE v49[16]; // [rsp+30h] [rbp-1A8h] BYREF
  int v50[4]; // [rsp+40h] [rbp-198h] BYREF
  __int128 v51; // [rsp+50h] [rbp-188h] BYREF
  __int64 v52; // [rsp+60h] [rbp-178h] BYREF
  __int64 v53; // [rsp+68h] [rbp-170h]
  char v54; // [rsp+70h] [rbp-168h]
  int v55; // [rsp+78h] [rbp-160h]
  std::_Ref_count_base *v56[2]; // [rsp+80h] [rbp-158h] BYREF
  void *lpMem[2]; // [rsp+90h] [rbp-148h] BYREF
  char v58; // [rsp+A0h] [rbp-138h]
  void *v59[2]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-120h]
  std::_Ref_count_base **v61; // [rsp+C0h] [rbp-118h]
  __int128 v62; // [rsp+D0h] [rbp-108h] BYREF
  __m128i v63; // [rsp+E0h] [rbp-F8h]
  __int128 v64; // [rsp+F0h] [rbp-E8h] BYREF
  __int128 v65; // [rsp+100h] [rbp-D8h]
  __int128 v66; // [rsp+110h] [rbp-C8h] BYREF
  __int64 v67; // [rsp+120h] [rbp-B8h]
  __int64 v68; // [rsp+128h] [rbp-B0h]
  _QWORD Src[2]; // [rsp+130h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+140h] [rbp-98h]
  __int64 v71; // [rsp+148h] [rbp-90h]
  __int128 v72; // [rsp+150h] [rbp-88h] BYREF
  __int128 v73; // [rsp+160h] [rbp-78h]
  __int128 v74; // [rsp+170h] [rbp-68h] BYREF
  __m128i si128; // [rsp+180h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v61 = a2;
  v55 = 0;
  v8 = 1;
  if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
  {
    *(_QWORD *)v50 = a4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v9,
      (unsigned int)&unk_18040B1CB,
      v10,
      v11,
      (__int64)v50);
  }
  v12 = *(_DWORD *)(a1 + 656);
  v13 = v12 + 1;
  v14 = -1;
  if ( v12 + 1 < v12 )
    v13 = -1;
  *(_DWORD *)(a1 + 656) = v13;
  std::to_wstring(&v74, a4);
  v64 = 0LL;
  v65 = 0uLL;
  std::wstring::_Construct<1,wchar_t *>(&v64, *a3, a3[1]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v64, 1, 0LL);
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v64);
  std::wstring::_Construct<2,wchar_t const *>(&v66, v15, v65);
  v62 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerFileSuffix;
  Microsoft::Diagnostics::operator+(Src);
  *(_QWORD *)v50 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  *(_QWORD *)&v50[2] = v70;
  v62 = *(_OWORD *)v50;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v66, &v62);
  if ( appended < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA75,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)appended,
      v47);
  *(_OWORD *)v59 = 0LL;
  v60 = 0LL;
  *(_QWORD *)v50 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v66);
  *(_QWORD *)&v50[2] = v67;
  v62 = *(_OWORD *)v50;
  v17 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v62, v59);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA78,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v17,
      v47);
  v18 = v59[1];
  v19 = v59[0];
  *(void **)v50 = v59[0];
  v20 = LODWORD(v59[1]) - LODWORD(v59[0]);
  v21 = *(_DWORD *)(a1 + 648);
  v22 = v21 + LODWORD(v59[1]) - LODWORD(v59[0]);
  if ( v22 < v21 )
    v22 = -1;
  *(_DWORD *)(a1 + 648) = v22;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v58 = 0;
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    0,
                                    v19,
                                    v20,
                                    (struct JsonBuilder *)lpMem);
  if ( JsonBuilderFromBufferOrString < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA80,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString,
      v47);
  v25 = 0;
  *(_QWORD *)&v62 = lpMem;
  DWORD2(v62) = 0;
  v49[0] = 0;
  v51 = *(_OWORD *)&off_180380FF0;
  LOBYTE(v24) = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                          (unsigned int)lpMem,
                          (unsigned int)&v62,
                          (unsigned int)&v51,
                          v24,
                          (__int64)v49) )
  {
    LOBYTE(v26) = v49[0];
    v25 = *(_BYTE *)Microsoft::Diagnostics::TriggerType::_from_integral(v49, v26);
    v8 = 0;
  }
  if ( v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v48);
  LOBYTE(v26) = v25;
  Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(v56, v26);
  v72 = v64;
  v73 = v65;
  *(_QWORD *)&v65 = 0LL;
  *((_QWORD *)&v65 + 1) = 7LL;
  LOWORD(v64) = 0;
  v51 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerDataFileSuffix;
  v62 = v74;
  v63 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v74) = 0;
  v55 = 2;
  std::wstring::append<std::wstring_view,0>(&v62);
  std::wstring::operator=((__int64)Src, (__int64)&v62);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v62) )
    std::wstring::_Deallocate_for_capacity(v27, v62, v63.m128i_i64[1]);
  *(_QWORD *)&v62 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  *((_QWORD *)&v62 + 1) = v70;
  v51 = v62;
  v28 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)&v72, &v51);
  if ( v28 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA8F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v28,
      v48);
  if ( *(void **)v50 != v18 )
    v18 = *(void **)v50;
  v59[1] = v18;
  *(_QWORD *)&v62 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v72);
  *((_QWORD *)&v62 + 1) = v73;
  v51 = v62;
  v29 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v51, v59);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA92,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v29,
      v48);
  v30 = v59[0];
  v31 = LODWORD(v59[1]) - LODWORD(v59[0]);
  v32 = *(_DWORD *)(a1 + 648);
  if ( v32 + LODWORD(v59[1]) - LODWORD(v59[0]) >= v32 )
    v14 = v32 + LODWORD(v59[1]) - LODWORD(v59[0]);
  *(_DWORD *)(a1 + 648) = v14;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0;
  v33 = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
          0,
          v30,
          v31,
          (struct JsonBuilder *)&v52);
  if ( v33 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA9A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v33,
      v48);
  v34 = v56[0];
  v35 = v52;
  v36 = v53;
  v37 = HIDWORD(v53);
  v38 = v54;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0;
  v39 = (void *)*((_QWORD *)v56[0] + 2);
  *((_QWORD *)v56[0] + 2) = v35;
  *((_DWORD *)v34 + 6) = v36;
  *((_DWORD *)v34 + 7) = v37;
  *((_BYTE *)v34 + 32) = v38;
  JsonInternal::PodVectorBase::Deallocate(v39);
  v40 = *(_QWORD *)v56[0];
  *(_QWORD *)&v62 = lpMem;
  DWORD2(v62) = 0;
  v51 = v62;
  (*(void (__fastcall **)(std::_Ref_count_base *, void **, __int128 *))(v40 + 40))(v56[0], lpMem, &v51);
  *a2 = v56[0];
  a2[1] = v56[1];
  *(_OWORD *)v56 = 0LL;
  JsonInternal::PodVectorBase::Deallocate(0LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v72) )
    std::wstring::_Deallocate_for_capacity(v41, v72, *((_QWORD *)&v73 + 1));
  *(_QWORD *)&v73 = 0LL;
  *((_QWORD *)&v73 + 1) = 7LL;
  LOWORD(v72) = 0;
  if ( v56[1] )
    std::_Ref_count_base::_Decref(v56[1]);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  std::vector<unsigned char>::_Tidy((__int64)v59);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v42, Src[0], v71);
  v70 = 0LL;
  v71 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v66) )
    std::wstring::_Deallocate_for_capacity(v43, v66, v68);
  v67 = 0LL;
  v68 = 7LL;
  LOWORD(v66) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v64) )
    std::wstring::_Deallocate_for_capacity(v44, v64, *((_QWORD *)&v65 + 1));
  *(_QWORD *)&v65 = 0LL;
  *((_QWORD *)&v65 + 1) = 7LL;
  LOWORD(v64) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v74) )
    std::wstring::_Deallocate_for_capacity(v45, v74, si128.m128i_i64[1]);
  return a2;
}
