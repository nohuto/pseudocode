/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x18026E354
 * Callers:
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D57FC (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18029B5B8 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x180045BEC (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18007397C (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18016EB68 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x18026B340 (--$emplace_back@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$spa.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x18026B390 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v6; // rcx
  signed __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int HashSeed; // eax
  _OWORD *v18; // rax
  signed __int64 *v19; // rcx
  __int64 v20; // r8
  __int128 v21; // xmm6
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  int v27; // eax
  const char *v28; // r9
  unsigned int v29; // ebx
  __int64 result; // rax
  unsigned int v31; // [rsp+20h] [rbp-148h]
  size_t Size; // [rsp+30h] [rbp-138h]
  size_t Sizec; // [rsp+30h] [rbp-138h]
  size_t Sizea; // [rsp+30h] [rbp-138h]
  size_t Sized; // [rsp+30h] [rbp-138h]
  size_t Sizee; // [rsp+30h] [rbp-138h]
  size_t Sizef; // [rsp+30h] [rbp-138h]
  size_t Sizeb; // [rsp+30h] [rbp-138h]
  size_t Sizeg; // [rsp+30h] [rbp-138h]
  size_t Sizeh; // [rsp+30h] [rbp-138h]
  size_t Sizei; // [rsp+30h] [rbp-138h]
  size_t Sizej; // [rsp+30h] [rbp-138h]
  __int64 v43[2]; // [rsp+40h] [rbp-128h] BYREF
  __int128 Src; // [rsp+50h] [rbp-118h] BYREF
  int v45[4]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v46[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v47; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v48; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-A8h]
  _BYTE v52[80]; // [rsp+D0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v49);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 160LL))(a3, v52);
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 50, v46);
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 42, v43);
    *(_QWORD *)&Src = L"a";
    *((_QWORD *)&Src + 1) = 1LL;
    *(_QWORD *)v45 = (char *)a3 + 16;
    v45[2] = 0;
    JsonBuilder::find<>((__int64 *)a3 + 2, &v47, (__int64)v45, (__int64)&Src);
    if ( !DWORD2(v47) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2D7,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v31);
    *(_QWORD *)v45 = L"ext";
    *(_QWORD *)&v45[2] = 3LL;
    JsonBuilder::find<>(v6, &Src, (__int64)&v47, (__int64)v45);
    if ( !DWORD2(Src) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2DE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v31);
    *(_QWORD *)&v47 = L"container";
    *((_QWORD *)&v47 + 1) = 9LL;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue(v7, v45, 0, (__int64)&Src, (char **)&v47, 0xFFu, Size, 0LL);
    v11 = (Microsoft::Diagnostics::AsimovSharedPartAState *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                          v8,
                                                                          v9,
                                                                          v10)
                                                            + 25);
    std::wstring::operator std::wstring_view((_QWORD *)v11 + 3, &v47);
    Src = v47;
    *(_QWORD *)&v47 = L"localId";
    *((_QWORD *)&v47 + 1) = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v48,
      (__int64)a3 + 16,
      v12,
      (__int64)v45,
      (__int64)&v47,
      (__int64)&Src);
    v47 = *(_OWORD *)v46;
    v46[0] = (__int64)L"osVer";
    v46[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v48,
      (__int64)a3 + 16,
      v13,
      (__int64)v45,
      (__int64)v46,
      (__int64)&v47);
    LODWORD(Src) = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v14,
                                 v15,
                                 v16)
                   + 52);
    v46[0] = (__int64)L"type";
    v46[1] = 4LL;
    LODWORD(Sizec) = 4;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v46, 0xF6u, Sizec, (char *)&Src);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(v11, *((const char **)a3 + 33));
    *(_OWORD *)v46 = *(_OWORD *)v45;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((__int64)a3, (unsigned __int64)v11, (__int64)v46, HashSeed);
    *(_QWORD *)&v47 = L"ag";
    *((_QWORD *)&v47 + 1) = 2LL;
    v46[0] = (__int64)a3 + 16;
    LODWORD(v46[1]) = 0;
    v18 = JsonBuilder::find<>((__int64 *)a3 + 2, &v48, (__int64)v46, (__int64)&v47);
    v21 = *v18;
    *(_OWORD *)v45 = *v18;
    if ( !*((_DWORD *)v18 + 2) )
    {
      *(_QWORD *)&v47 = L"ag";
      *((_QWORD *)&v47 + 1) = 2LL;
      v46[0] = (__int64)a3 + 16;
      LODWORD(v46[1]) = 0;
      LODWORD(Sizea) = 0;
      JsonBuilder::AddValue(v19, v45, 0, (__int64)v46, (char **)&v47, 0xFFu, Sizea, 0LL);
      v21 = *(_OWORD *)v45;
    }
    if ( v43[1] )
    {
      v46[0] = (__int64)L"ikey";
      v46[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v48,
        (__int64)a3 + 16,
        v20,
        (__int64)v45,
        (__int64)v46,
        (__int64)v43);
    }
    std::wstring::operator std::wstring_view((_QWORD *)a3 + 38, v43);
    if ( v43[1] )
    {
      v46[0] = (__int64)L"usid";
      v46[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v48,
        (__int64)a3 + 16,
        v22,
        (__int64)v45,
        (__int64)v46,
        (__int64)v43);
    }
    LOBYTE(Src) = (*((_BYTE *)a3 + 698) & 0x10) != 0;
    v43[0] = (__int64)L"irpc";
    v43[1] = 4LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF9u, Sizea, (char *)&Src);
    LOBYTE(Src) = *((_BYTE *)a3 + 697) >> 7;
    v43[0] = (__int64)L"ita";
    v43[1] = 3LL;
    LODWORD(Sized) = 1;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF9u, Sized, (char *)&Src);
    *(_QWORD *)&Src = *((_QWORD *)a3 + 96);
    v43[0] = (__int64)L"ek";
    v43[1] = 2LL;
    LODWORD(Sizee) = 8;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizee, (char *)&Src);
    LOBYTE(Src) = (*((_BYTE *)a3 + 698) & 4) != 0;
    v43[0] = (__int64)L"nw";
    v43[1] = 2LL;
    LODWORD(Sizef) = 1;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF9u, Sizef, (char *)&Src);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      LOWORD(Src) = *((_WORD *)a3 + 328);
      v43[0] = (__int64)L"tpp";
      v43[1] = 3LL;
      LODWORD(Sizeb) = 2;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizeb, (char *)&Src);
      LOWORD(Src) = *((_WORD *)a3 + 330);
      v43[0] = (__int64)L"tpdc";
      v43[1] = 4LL;
      LODWORD(Sizeg) = 2;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizeg, (char *)&Src);
    }
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a3 + 120LL))(a3)
                   + 48) )
    {
      LOBYTE(Src) = *((_BYTE *)a3 + 1064) & 1;
      v43[0] = (__int64)L"rxt";
      v43[1] = 3LL;
      LODWORD(Sizeb) = 1;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF9u, Sizeb, (char *)&Src);
      LODWORD(Src) = *((_DWORD *)a3 + 250);
      v43[0] = (__int64)L"ei";
      v43[1] = 2LL;
      LODWORD(Sizeh) = 4;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizeh, (char *)&Src);
      LODWORD(Src) = *((_DWORD *)a3 + 251);
      v43[0] = (__int64)L"ev";
      v43[1] = 2LL;
      LODWORD(Sizei) = 4;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizei, (char *)&Src);
      LOBYTE(Src) = *((_BYTE *)a3 + 1016);
      v43[0] = (__int64)L"el";
      v43[1] = 2LL;
      LODWORD(Sizej) = 1;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v48, 0, (__int64)v45, (char **)v43, 0xF6u, Sizej, (char *)&Src);
    }
    *(_OWORD *)v43 = v21;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(
      (signed __int64 *)a3 + 2,
      (__int64)v43,
      (__int64)a3 + 40);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32769LL) )
    {
      v43[0] = v49;
      LOWORD(v43[1]) = 2 * WORD4(v49);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v23,
        (__int64)&unk_18040CCA0,
        v24,
        v25,
        (__int64)v43);
    }
    v50 = 0LL;
    v51 = 0LL;
    *(_QWORD *)&v49 = 72LL;
    *((_QWORD *)&v49 + 1) = v52;
    std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
      (__int64)&v50,
      &v49);
    *(_QWORD *)&Src = 4LL * *((unsigned int *)a3 + 6);
    *(_QWORD *)v45 = *((_QWORD *)a3 + 2);
    std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<enum gsl::byte const *,__int64>(
      (__int64 *)&v50,
      (__int64 *)v45,
      (__int64 *)&Src);
    LOBYTE(v26) = 4;
    v27 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Agent *, _QWORD, __int64, __int128 *, __int64))(*(_QWORD *)this + 40LL))(
            this,
            *((_QWORD *)this + 33),
            v26,
            &v50,
            a2);
    v29 = v27;
    if ( v27 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v27);
    if ( (_QWORD)v50 )
      std::_Deallocate<16>((void *)v50, (struct std::nothrow_t *)((v51 - v50) & 0xFFFFFFFFFFFFFFF0uLL));
    result = v29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33D,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v28);
  }
  return result;
}
