/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180225234
 * Callers:
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175B44 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025A38C (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9D4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18010C000 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x180129D38 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x180175A54 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x180222024 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 *     ??$_Emplace_reallocate@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAV23@@Z @ 0x180222108 (--$_Emplace_reallocate@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int HashSeed; // eax
  _OWORD *v19; // rax
  __int64 v20; // r8
  __int128 v21; // xmm6
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  const char *v30; // r9
  unsigned int v31; // ebx
  __int64 result; // rax
  unsigned int v33; // [rsp+20h] [rbp-148h]
  __int64 v34[2]; // [rsp+40h] [rbp-128h] BYREF
  __int128 Src; // [rsp+50h] [rbp-118h] BYREF
  int v36[4]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v37[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v39; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-B8h]
  __int128 v42; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v43[80]; // [rsp+D0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v42);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 160LL))(a3, v43);
    v6 = (__int64 *)((char *)a3 + 16);
    std::wstring::operator std::wstring_view((__int64)a3 + 400);
    std::wstring::operator std::wstring_view((__int64)a3 + 336);
    *(_QWORD *)&Src = L"a";
    *((_QWORD *)&Src + 1) = 1LL;
    *(_QWORD *)v36 = (char *)a3 + 16;
    v36[2] = 0;
    JsonBuilder::find<>((__int64 *)a3 + 2, &v38, (__int64)v36, (__int64)&Src);
    if ( !DWORD2(v38) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        731LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v33);
    *(_QWORD *)v36 = L"ext";
    *(_QWORD *)&v36[2] = 3LL;
    JsonBuilder::find<>((__int64 *)a3 + 2, &Src, (__int64)&v38, (__int64)v36);
    if ( !DWORD2(Src) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        738LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)0xD,
        v33);
    *(_QWORD *)&v38 = L"container";
    *((_QWORD *)&v38 + 1) = 9LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, v36, 0, (__int64)&Src, (char **)&v38, 0xFFu, 0, 0LL);
    v10 = (Microsoft::Diagnostics::AsimovSharedPartAState *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                          v7,
                                                                          v8,
                                                                          v9)
                                                            + 13);
    std::wstring::operator std::wstring_view((__int64)v10 + 24);
    Src = v38;
    *(_QWORD *)&v38 = L"localId";
    *((_QWORD *)&v38 + 1) = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v39,
      (DWORD **)a3 + 2,
      v11,
      (__int64)v36,
      (char **)&v38,
      (__int64)&Src);
    v38 = *(_OWORD *)v37;
    v37[0] = (__int64)L"osVer";
    v37[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v39,
      (DWORD **)a3 + 2,
      v12,
      (__int64)v36,
      (char **)v37,
      (__int64)&v38);
    LODWORD(Src) = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v13,
                                 v14,
                                 v15)
                   + 28);
    v37[0] = (__int64)L"type";
    v37[1] = 4LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v37, 0xF6u, 4u, (char *)&Src);
    HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(v10, *((_QWORD *)a3 + 33), v16, v17);
    *(_OWORD *)v37 = *(_OWORD *)v36;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((__int64)a3, (__int64)v10, (__int64)v37, HashSeed);
    *(_QWORD *)&v38 = L"ag";
    *((_QWORD *)&v38 + 1) = 2LL;
    v37[0] = (__int64)a3 + 16;
    LODWORD(v37[1]) = 0;
    v19 = JsonBuilder::find<>((__int64 *)a3 + 2, &v39, (__int64)v37, (__int64)&v38);
    v21 = *v19;
    *(_OWORD *)v36 = *v19;
    if ( !*((_DWORD *)v19 + 2) )
    {
      *(_QWORD *)&v38 = L"ag";
      *((_QWORD *)&v38 + 1) = 2LL;
      v37[0] = (__int64)a3 + 16;
      LODWORD(v37[1]) = 0;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, v36, 0, (__int64)v37, (char **)&v38, 0xFFu, 0, 0LL);
      v21 = *(_OWORD *)v36;
    }
    if ( v34[1] )
    {
      v37[0] = (__int64)L"ikey";
      v37[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v39,
        (DWORD **)a3 + 2,
        v20,
        (__int64)v36,
        (char **)v37,
        (__int64)v34);
    }
    std::wstring::operator std::wstring_view((__int64)a3 + 304);
    if ( v34[1] )
    {
      v37[0] = (__int64)L"usid";
      v37[1] = 4LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v39,
        (DWORD **)a3 + 2,
        v22,
        (__int64)v36,
        (char **)v37,
        (__int64)v34);
    }
    LOBYTE(Src) = (*((_BYTE *)a3 + 698) & 0x10) != 0;
    v34[0] = (__int64)L"irpc";
    v34[1] = 4LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF9u, 1u, (char *)&Src);
    LOBYTE(Src) = *((_BYTE *)a3 + 697) >> 7;
    v34[0] = (__int64)L"ita";
    v34[1] = 3LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF9u, 1u, (char *)&Src);
    *(_QWORD *)&Src = *((_QWORD *)a3 + 96);
    v34[0] = (__int64)L"ek";
    v34[1] = 2LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 8u, (char *)&Src);
    LOBYTE(Src) = (*((_BYTE *)a3 + 698) & 4) != 0;
    v34[0] = (__int64)L"nw";
    v34[1] = 2LL;
    JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF9u, 1u, (char *)&Src);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      LOWORD(Src) = *((_WORD *)a3 + 328);
      v34[0] = (__int64)L"tpp";
      v34[1] = 3LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 2u, (char *)&Src);
      LOWORD(Src) = *((_WORD *)a3 + 330);
      v34[0] = (__int64)L"tpdc";
      v34[1] = 4LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 2u, (char *)&Src);
    }
    if ( !*(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a3 + 120LL))(a3)
                   + 48) )
    {
      LOBYTE(Src) = *((_BYTE *)a3 + 1064) & 1;
      v34[0] = (__int64)L"rxt";
      v34[1] = 3LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF9u, 1u, (char *)&Src);
      LODWORD(Src) = *((_DWORD *)a3 + 250);
      v34[0] = (__int64)L"ei";
      v34[1] = 2LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 4u, (char *)&Src);
      LODWORD(Src) = *((_DWORD *)a3 + 251);
      v34[0] = (__int64)L"ev";
      v34[1] = 2LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 4u, (char *)&Src);
      LOBYTE(Src) = *((_BYTE *)a3 + 1016);
      v34[0] = (__int64)L"el";
      v34[1] = 2LL;
      JsonBuilder::AddValue((signed __int64 *)a3 + 2, &v39, 0, (__int64)v36, (char **)v34, 0xF6u, 1u, (char *)&Src);
    }
    *(_OWORD *)v34 = v21;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(
      (signed __int64 *)a3 + 2,
      (__int64)v34,
      (_QWORD *)a3 + 5);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32769LL) )
    {
      v34[0] = v42;
      LOWORD(v34[1]) = 2 * WORD4(v42);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v23,
        (__int64)&unk_1803FD8B3,
        v24,
        v25,
        v34);
    }
    v40 = 0LL;
    v41 = 0LL;
    *(_QWORD *)&v42 = 72LL;
    *((_QWORD *)&v42 + 1) = v43;
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1>>(
      (const void **)&v40,
      0LL,
      &v42);
    v26 = 4LL * *((unsigned int *)a3 + 6);
    *(_QWORD *)&Src = v26;
    v27 = *v6;
    *(_QWORD *)v36 = *v6;
    if ( *((_QWORD *)&v40 + 1) == v41 )
    {
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        (const void **)&v40,
        *((_BYTE **)&v40 + 1),
        (__int64)v36,
        (__int64)&Src);
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        *((_QWORD **)&v40 + 1),
        v27,
        v26);
      *((_QWORD *)&v40 + 1) += 16LL;
    }
    LOBYTE(v28) = 4;
    v29 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Agent *, _QWORD, __int64, __int128 *, __int64))(*(_QWORD *)this + 40LL))(
            this,
            *((_QWORD *)this + 21),
            v28,
            &v40,
            a2);
    v31 = v29;
    if ( v29 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v29);
    if ( (_QWORD)v40 )
      std::_Deallocate<16,0>((char *)v40, (const struct std::nothrow_t *)((v41 - v40) & 0xFFFFFFFFFFFFFFF0uLL));
    result = v31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x341,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v30);
  }
  return result;
}
