/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18002931C (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180042400 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180057078 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18005D82C (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB9C0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E4F44 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x1800F9CB0 (-stoull@std@@YA_KAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@PEA_KH@Z.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18011CECC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014332C (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014BE5C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801693A8 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18016A2F4 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1801D61FC (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ResolveDiskPersistence@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E782C (-ResolveDiskPersistence@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LocalEncryptCertRemoval@@@details@wil@@QEAA_NXZ @ 0x1802F85C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LocalEncryptCertRemoval@@@details.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        unsigned int a5,
        char a6,
        bool a7)
{
  __int64 *v11; // r15
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r9
  wchar_t *v22; // rbx
  wchar_t *v23; // rsi
  const char *v24; // r9
  wchar_t *v25; // rdx
  __int128 v26; // xmm0
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  __int64 v29[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int128 Src; // [rsp+A0h] [rbp-60h] BYREF
  int v33[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v35[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-20h]
  wchar_t String[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+100h] [rbp+0h]
  unsigned __int64 v39; // [rsp+108h] [rbp+8h]
  __int64 v40[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v11 = (__int64 *)((char *)this + 16);
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 16),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  v42 = 7LL;
  LOWORD(v40[0]) = 0;
  v34[0] = 0LL;
  if ( *((char *)this + 697) >= 0 )
    v12 = 0LL;
  else
    v12 = *((_QWORD *)this + 104);
  v13 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          (__int64)v11,
          (__int64)a2,
          (__int64)a3,
          a5,
          (__int64)v40,
          (__int64)this + 336,
          (__int64)v34,
          v12,
          (__int64)this + 40,
          (__int64)this + 592,
          (__int64)this + 896);
  if ( v13 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x132,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v13,
      v27);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(this, *((_WORD *)a4 + 205), *((_WORD *)a4 + 204));
    Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, a6);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocalEncryptCertRemoval>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LocalEncryptCertRemoval>::GetImpl'::`2'::impl) )
    Microsoft::Diagnostics::ITriggerInst::ResolveDiskPersistence(this, *((_BYTE *)a4 + 424));
  if ( *((char *)this + 697) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields((__int64)this, (__int64)&v30, 0LL);
    if ( (_QWORD)v30 )
      std::_Deallocate<16>((void *)v30, (struct std::nothrow_t *)((v31 - v30) & 0xFFFFFFFFFFFFFFE0uLL));
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  if ( *((_QWORD *)this + 40) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v14,
      v15,
      v16);
    *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 38, v35);
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v17, (__m128i *)v29) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetUserManager(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v18,
        v19,
        v20);
      *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 38, &v30);
      Microsoft::Diagnostics::UserManager::GetShellId(v21, (__int64)String, (__m128i *)v29);
      if ( v38 )
      {
        v22 = (wchar_t *)*std::wstring::end(String, &Src);
        v23 = String;
        if ( v39 > 7 )
          v23 = *(wchar_t **)String;
        while ( v23 != v22 )
        {
          if ( !(unsigned int)_o_isxdigit(*v23) )
            goto LABEL_24;
          ++v23;
        }
        v29[0] = (__int64)L"a";
        v29[1] = 1LL;
        *(_QWORD *)&Src = v11;
        DWORD2(Src) = 0;
        *(_OWORD *)v33 = Src;
        JsonBuilder::find<>(v11, &Src, (__int64)v33, (__int64)v29);
        if ( !DWORD2(Src) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x14E,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
            v24);
        v29[0] = (__int64)L"ext";
        v29[1] = 3LL;
        *(_OWORD *)v33 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (int *)&Src,
          (__int64)v33,
          (__m128i *)v29);
        v29[0] = (__int64)L"utc";
        v29[1] = 3LL;
        *(_OWORD *)v33 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          v35,
          (__int64)v33,
          (__m128i *)v29);
        *(_QWORD *)&Src = std::stoull(String, v25, 16LL);
        v29[0] = (__int64)L"shellId";
        v29[1] = 7LL;
        LODWORD(Size) = 8;
        JsonBuilder::AddValue(v11, v33, 0, (__int64)v35, (char **)v29, 0xF6u, Size, (char *)&Src);
      }
LABEL_24:
      std::wstring::_Tidy_deallocate((__int64)String);
    }
  }
  if ( v41 )
    std::wstring::operator=((__int64)this + 304, (__int64)v40);
  std::wstring::operator std::wstring_view((_QWORD *)this + 42, v35);
  *(_OWORD *)v33 = *(_OWORD *)&off_180394858;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v35, (__m128i *)v33) )
    *(_WORD *)((char *)this + 289) = 769;
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a7 )
  {
    if ( v34[0] )
    {
      v26 = *(_OWORD *)v34[0];
      LOBYTE(v31) = 1;
    }
    else
    {
      v26 = v30;
      LOBYTE(v31) = 0;
    }
    *(_OWORD *)v35 = v26;
    v36 = v31;
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 1064) & 1, (__int128 *)v35);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)v34);
  std::wstring::_Tidy_deallocate((__int64)v40);
}
