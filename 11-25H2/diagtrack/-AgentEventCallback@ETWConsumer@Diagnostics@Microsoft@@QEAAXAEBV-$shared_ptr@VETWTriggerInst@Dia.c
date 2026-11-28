/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016A8CC
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800140E0 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18003CFB8 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043DAC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x180069B04 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800C7144 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DB38C (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3C0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180103B24 (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x18010D290 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A57C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4444 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DC2E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DC6D4 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802BA9D4 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802BF590 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3)
{
  __int64 *v6; // rax
  char v7; // r14
  __int16 v8; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const struct Microsoft::Diagnostics::ITriggerInst *v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  RTL_SRWLOCK *v20; // rax
  double v21; // xmm7_8
  double v22; // xmm6_8
  char v23; // si
  char IsAnalyticsEvent; // r14
  const struct _GUID *v25; // rax
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v27; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  const struct Microsoft::Diagnostics::ITriggerInst *v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v39; // rcx
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char v42; // bl
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  Microsoft::Diagnostics::ETWConsumer *v47; // rcx
  char v48; // r8
  __int64 v49; // r9
  int v50; // eax
  char v51; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v52; // rcx
  __int64 v53; // rdx
  const char *v54; // r9
  __int64 v55; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v58; // [rsp+20h] [rbp-148h]
  __int64 v59; // [rsp+40h] [rbp-128h] BYREF
  __int16 v60; // [rsp+48h] [rbp-120h]
  double v61; // [rsp+50h] [rbp-118h] BYREF
  char v62; // [rsp+59h] [rbp-10Fh]
  char v63; // [rsp+5Bh] [rbp-10Dh]
  __int64 v64; // [rsp+60h] [rbp-108h]
  char v65; // [rsp+68h] [rbp-100h]
  __int128 v66; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v67; // [rsp+80h] [rbp-E8h]
  __int128 v68; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-C8h]
  __int64 v70; // [rsp+A8h] [rbp-C0h] BYREF
  __int16 v71; // [rsp+B0h] [rbp-B8h]
  __int128 v72; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v73; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v75; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v76; // [rsp+100h] [rbp-68h] BYREF
  _QWORD v77[6]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  __int16 v79; // [rsp+178h] [rbp+10h]

  try
  {
    v6 = (__int64 *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 144LL))();
    v7 = std::_Traits_equal<std::char_traits<wchar_t>>(
           *v6,
           v6[1],
           Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName,
           _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName, 8).m128i_i64[0]);
    v8 = qword_180473108;
    *((_DWORD *)*a2 + 70) = qword_180473108;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    LOBYTE(v13) = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(ScenarioManager, *a2);
    if ( (_BYTE)v13 )
    {
      v15 = *a2;
      if ( *((char *)*a2 + 697) < 0 || (v8 & 0x10) == 0 && (v8 & 0x80u) == 0 && (v8 & 0x800) == 0 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 16897LL) )
        {
          v16 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v15, &v74)[1];
          v70 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v75);
          v71 = 2 * v16;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v17,
            (__int64)&unk_180408BB7,
            v18,
            v19,
            &v70);
        }
        LOBYTE(v13) = 0;
      }
    }
    LOBYTE(v13) = (_BYTE)v13 << 6;
    *((_BYTE *)*a2 + 697) = v13 | *((_BYTE *)*a2 + 697) & 0xBF;
    v20 = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           (const char *)v15);
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(v20, (__int64)&v61, (__int64)*a2, 2, 0);
    if ( v7 && BYTE5(qword_180473112) )
    {
      v21 = DOUBLE_100_0;
      v22 = DOUBLE_100_0;
      v61 = DOUBLE_100_0;
    }
    else
    {
      v22 = v61;
      v21 = DOUBLE_100_0;
    }
    *((double *)*a2 + 37) = v22;
    LOBYTE(v79) = 1;
    HIBYTE(v79) = v62;
    *((_WORD *)*a2 + 143) = v79;
    LOBYTE(v79) = 1;
    HIBYTE(v79) = v63;
    *((_WORD *)*a2 + 142) = v79;
    *((_QWORD *)*a2 + 134) = v64;
    if ( (*((_BYTE *)*a2 + 696) & 0x40) == 0 || (v23 = 1, v65) )
      v23 = 0;
    v72 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v76);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, (__int64)&v72);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v25 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 128LL))(*a2);
      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v25) )
        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*a2, 1u, 1u);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v27 = *a2;
    if ( IsEnabled )
      LOBYTE(v28) = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v27);
    else
      LOBYTE(v28) = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v27);
    if ( !(_BYTE)v28 || (v8 & 8) != 0 || (v8 & 0x400) != 0 && IsAnalyticsEvent || (v8 & 4) != 0 && v23 )
    {
      if ( v22
         + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v29,
                         v30,
                         (const char *)v31)
           + 66) > v21 )
      {
        v39 = *a2;
        *((_BYTE *)v39 + 697) |= 0x10u;
        *((_BYTE *)v39 + 696) = (v23 << 6) | *((_BYTE *)v39 + 696) & 0xBF;
        *((_BYTE *)*a2 + 696) = (IsAnalyticsEvent << 7) | *((_BYTE *)*a2 + 696) & 0x7F;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730E0, 0LL, 0LL) )
      {
        ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a2) )
          *((_BYTE *)*a2 + 699) |= 0x40u;
      }
      v28 = *a2;
      if ( *((char *)*a2 + 697) < 0
        || (v28 = (const struct Microsoft::Diagnostics::ITriggerInst *)_InterlockedCompareExchange64(
                                                                         (volatile signed __int64 *)&xmmword_1804730F0,
                                                                         0LL,
                                                                         0LL)) == 0LL
        || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v36,
                                       v37,
                                       v38),
            v73 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v77),
            LOBYTE(v28) = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                            (__int64)AggregatedEventManager,
                            (__int64)&v73),
            v42 = 1,
            !(_BYTE)v28) )
      {
        v42 = 0;
      }
      v31 = *a2;
      if ( (*((_BYTE *)*a2 + 697) & 0x50) != 0 || (*((_BYTE *)v31 + 699) & 0x40) != 0 || v42 )
      {
        if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(a1 + 80)
          && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473000, 0LL, 0LL) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
            1u,
            v48,
            v49);
        }
        LOBYTE(v28) = Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v47, *a2);
        if ( (_BYTE)v28 )
        {
          if ( a3 )
          {
            v50 = Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(*a2);
            if ( v50 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xA8F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)(unsigned int)v50,
                v58);
          }
          v51 = *((_BYTE *)*a2 + 697);
          if ( (v51 & 0x40) != 0 && (v51 & 0x10) == 0 )
            *((_QWORD *)*a2 + 37) = 0x4059000000000000LL;
          v52 = *a2;
          LOBYTE(v69) = 0;
          v66 = v68;
          v67 = v69;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
            v52,
            (*((_DWORD *)v52 + 264) & 0x100000) != 0,
            &v66);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          LOBYTE(v55) = (*((_BYTE *)*a2 + 697) & 0x40) != 0;
          if ( (*((_BYTE *)*a2 + 697) & 0x40) != 0 || v42 )
          {
            LOBYTE(v28) = Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
                            a1,
                            (_DWORD)a2,
                            v55,
                            0,
                            0,
                            v42,
                            0LL);
          }
          else
          {
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v53,
                                      v55,
                                      v54);
            LOBYTE(v28) = Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *a2, 0LL);
          }
        }
      }
      else if ( (unsigned int)dword_1804643B0 > 3 )
      {
        LOBYTE(v28) = tlgKeywordOn((__int64)&dword_1804643B0, 513LL);
        if ( (_BYTE)v28 )
        {
          v43 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v31, &v68)[1];
          v59 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v66);
          v60 = 2 * v43;
          LOBYTE(v28) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                          v44,
                          (__int64)&unk_180408B7D,
                          v45,
                          v46,
                          &v59);
        }
      }
    }
    else if ( (unsigned int)dword_1804643B0 > 2 )
    {
      LOBYTE(v28) = tlgKeywordOn((__int64)&dword_1804643B0, 16897LL);
      if ( (_BYTE)v28 )
      {
        v32 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v66)[1];
        v59 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v68);
        v60 = 2 * v32;
        LOBYTE(v28) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                        v33,
                        (__int64)&unk_180408B38,
                        v34,
                        v35,
                        &v59);
      }
    }
  }
  catch ( ... )
  {
    LOBYTE(v28) = wil::details::in1diag3::Log_CaughtException(
                    retaddr,
                    (void *)0xAA7,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                    (const char *)v31);
  }
  return (char)v28;
}
