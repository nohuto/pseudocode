/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180027A58 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037CAC (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800550E4 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800563A4 (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180056524 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800717D0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18007DA10 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007E27C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18011930C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D59F0 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1801D61FC (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023B110 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802EAB24 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        wil *a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3)
{
  _QWORD *v6; // rax
  char v7; // si
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char IsScenarioTrigger; // dl
  struct Microsoft::Diagnostics::ScenarioManager *v10; // rax
  __int64 v11; // r9
  double v12; // xmm6_8
  double v13; // xmm7_8
  char v14; // si
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  char IsAnalyticsEvent; // di
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v19; // rcx
  bool IsWindowsDiagnosticData; // al
  const struct Microsoft::Diagnostics::ITriggerInst *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rax
  char v26; // di
  Microsoft::Diagnostics::ETWConsumer *v27; // rcx
  char v28; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v29; // rcx
  __int64 v30; // rdx
  const char *v31; // r9
  __int64 v32; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rdi
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  char IsAggregatedEvent; // al
  const struct _GUID *v38; // rax
  __int64 v39; // r9
  __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  __int64 v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // eax
  int v54; // [rsp+20h] [rbp-B8h]
  int v55; // [rsp+20h] [rbp-B8h]
  __int128 v56; // [rsp+40h] [rbp-98h] BYREF
  __int128 v57; // [rsp+50h] [rbp-88h] BYREF
  __int64 v58; // [rsp+60h] [rbp-78h]
  __int128 v59; // [rsp+70h] [rbp-68h] BYREF
  __int64 v60; // [rsp+80h] [rbp-58h]
  char v61; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int16 v63; // [rsp+E8h] [rbp+10h]
  int v64; // [rsp+F8h] [rbp+20h] BYREF

  try
  {
    v6 = (_QWORD *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 144LL))();
    v7 = std::_Traits_equal<std::char_traits<wchar_t>>(
           *v6,
           v6[1],
           Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName,
           _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName, 8).m128i_u64[0]);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v64, 0LL);
    *((_DWORD *)*a2 + 70) = v64;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(ScenarioManager, *a2);
    if ( IsScenarioTrigger
      && (*((char *)*a2 + 697) < 0 || (v64 & 0x10) == 0 && (v64 & 0x80u) == 0 && (v64 & 0x800) == 0) )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 16897LL) )
      {
        v40 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v39, &v57) + 8);
        *(_QWORD *)&v56 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v59);
        WORD4(v56) = 2 * v40;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v41,
          (__int64)&unk_18041D88E,
          v42,
          v43,
          (__int64)&v56);
      }
      IsScenarioTrigger = 0;
    }
    *((_BYTE *)*a2 + 697) = (IsScenarioTrigger << 6) | *((_BYTE *)*a2 + 697) & 0xBF;
    v10 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    LOBYTE(v54) = 0;
    LOBYTE(v11) = 2;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(v10, &v59, *a2, v11, v54);
    if ( v7 && BYTE5(qword_180488482) )
    {
      v13 = DOUBLE_100_0;
      v12 = DOUBLE_100_0;
    }
    else
    {
      v12 = *(double *)&v59;
      v13 = DOUBLE_100_0;
    }
    *((double *)*a2 + 37) = v12;
    LOBYTE(v63) = 1;
    HIBYTE(v63) = BYTE9(v59);
    *((_WORD *)*a2 + 143) = v63;
    LOBYTE(v63) = 1;
    HIBYTE(v63) = BYTE11(v59);
    *((_WORD *)*a2 + 142) = v63;
    *((_QWORD *)*a2 + 134) = v60;
    if ( (*((_BYTE *)*a2 + 696) & 0x40) == 0 || (v14 = 1, v61) )
      v14 = 0;
    v15 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 120LL))(*a2);
    v16 = v15 + 2;
    if ( v15[5] > 7uLL )
      v16 = (_QWORD *)v15[2];
    *(_QWORD *)&v56 = v16;
    *((_QWORD *)&v56 + 1) = v15[4];
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)a1, &v56);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v38 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 128LL))(*a2);
      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v38) )
        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*a2, 1u, 1u);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v19 = *a2;
    if ( IsEnabled )
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v19);
    else
      IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v19);
    if ( !IsWindowsDiagnosticData || (v64 & 8) != 0 || (v64 & 0x400) != 0 && IsAnalyticsEvent || (v64 & 4) != 0 && v14 )
    {
      if ( v12
         + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
           + 78) > v13 )
      {
        v25 = *a2;
        *((_BYTE *)v25 + 697) |= 0x10u;
        *((_BYTE *)v25 + 696) &= ~0x40u;
        *((_BYTE *)v25 + 696) |= v14 << 6;
        *((_BYTE *)*a2 + 696) = *((_BYTE *)*a2 + 696) & 0x7F | (IsAnalyticsEvent << 7);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488450, 0LL, 0LL) )
      {
        ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a2) )
          *((_BYTE *)*a2 + 699) |= 0x40u;
      }
      if ( *((char *)*a2 + 697) < 0
        || !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488460, 0LL, 0LL) )
      {
        goto LABEL_17;
      }
      AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 v22,
                                 v23,
                                 v24);
      v35 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 120LL))(*a2);
      v36 = v35 + 2;
      if ( v35[5] > 7uLL )
        v36 = (_QWORD *)v35[2];
      *(_QWORD *)&v56 = v36;
      *((_QWORD *)&v56 + 1) = v35[4];
      IsAggregatedEvent = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                            (__int64)AggregatedEventManager,
                            &v56);
      v26 = 1;
      if ( !IsAggregatedEvent )
LABEL_17:
        v26 = 0;
      v21 = *a2;
      if ( (*((_BYTE *)*a2 + 697) & 0x50) != 0 || (*((_BYTE *)v21 + 699) & 0x40) != 0 || v26 )
      {
        if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)a1 + 80)
          && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488370, 0LL, 0LL) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
        }
        if ( Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v27, *a2) )
        {
          if ( a3 )
          {
            v53 = Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(*a2);
            if ( v53 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xA3E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)(unsigned int)v53,
                v55);
          }
          v28 = *((_BYTE *)*a2 + 697);
          if ( (v28 & 0x40) != 0 && (v28 & 0x10) == 0 )
            *((_QWORD *)*a2 + 37) = 0x4059000000000000LL;
          v29 = *a2;
          LOBYTE(v60) = 0;
          v57 = v59;
          v58 = v60;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
            v29,
            (*((_DWORD *)v29 + 264) & 0x100000) != 0,
            &v57);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          LOBYTE(v32) = (*((_BYTE *)*a2 + 697) & 0x40) != 0;
          if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 || v26 )
          {
            Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
              a1,
              (unsigned __int64)a2,
              v32,
              0,
              0,
              v26,
              0LL);
          }
          else
          {
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v30,
                                      v32,
                                      v31);
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *a2, 0LL);
          }
        }
      }
      else if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 513LL) )
      {
        v49 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v21, &v59) + 8);
        *(_QWORD *)&v56 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v57);
        WORD4(v56) = 2 * v49;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          v50,
          (__int64)&unk_18041D80F,
          v51,
          v52,
          (__int64)&v56);
      }
    }
    else if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 16897LL) )
    {
      v44 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v59) + 8);
      *(_QWORD *)&v56 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v57);
      WORD4(v56) = 2 * v44;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v45,
        (__int64)&unk_18041D849,
        v46,
        v47,
        (__int64)&v56);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA56,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v21);
  }
}
