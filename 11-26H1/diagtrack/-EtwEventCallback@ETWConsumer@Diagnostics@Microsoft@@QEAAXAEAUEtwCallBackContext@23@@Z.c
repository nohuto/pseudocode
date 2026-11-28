/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B1F80 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B3120 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180280CD0 (-ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@.c)
 * Callees:
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18001B0B4 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x18002A764 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18002B91C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18002E4BC (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x18003E934 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18004E938 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180071A90 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18007E1F8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800814C8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083380 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800833F8 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180086428 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x1800C6ABC (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8620 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifyAggregatorHostReply@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800DEACC (-NotifyAggregatorHostReply@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800E08B8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18010E868 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18014D334 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180151E5C (-IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180152944 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x180153934 (-LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015949C (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18015BF30 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1801628D4 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F8430 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAVETWTriggerInst@Diagnostics@Microsoft@@@?$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802E7BA4 (--$-0AEAVETWTriggerInst@Diagnostics@Microsoft@@@-$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Mi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_441162042@@@details@wil@@QEAA_NXZ @ 0x1802E9E60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_441162042@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  wil *v11; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef *v12; // rdx
  std::_Ref_count_base *v13; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v14; // rbx
  ULONGLONG TickCount64; // rax
  int v16; // eax
  int EventInformation; // eax
  const struct std::nothrow_t *v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  int v20; // ebx
  HANDLE CurrentProcess; // rax
  struct _Mtx_internal_imp_t *v22; // rbx
  const struct std::nothrow_t *v23; // rdx
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  __int64 v25; // rdx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v26; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // r8d
  int v32; // r9d
  const struct Microsoft::Diagnostics::ETWTriggerInst *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r15
  Microsoft::Diagnostics::Tenant **v36; // rax
  std::_Ref_count_base *v37; // rbx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v38; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rsi
  __int64 v40; // rax
  _QWORD *CachedGroupInfo; // rax
  const struct std::nothrow_t *v42; // rdx
  unsigned int v43; // ebx
  unsigned __int16 v44; // [rsp+28h] [rbp-1F0h]
  _BYTE v45[4]; // [rsp+40h] [rbp-1D8h] BYREF
  int v46; // [rsp+44h] [rbp-1D4h] BYREF
  const struct Microsoft::Diagnostics::ETWTriggerInst *v47; // [rsp+48h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v48; // [rsp+50h] [rbp-1C8h]
  std::_Ref_count_base *v49[2]; // [rsp+60h] [rbp-1B8h] BYREF
  Microsoft::Diagnostics::Tenant *v50[2]; // [rsp+70h] [rbp-1A8h] BYREF
  __int128 v51; // [rsp+80h] [rbp-198h] BYREF
  char *v52; // [rsp+90h] [rbp-188h] BYREF
  char v53; // [rsp+98h] [rbp-180h]
  std::_Ref_count_base *v54[2]; // [rsp+A0h] [rbp-178h] BYREF
  struct Microsoft::Diagnostics::EtwCallBackContext *v55; // [rsp+B0h] [rbp-168h]
  Microsoft::Diagnostics::ETWConsumer *v56; // [rsp+B8h] [rbp-160h]
  _OWORD v57[3]; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-128h]
  __int64 v59; // [rsp+F8h] [rbp-120h]
  __int64 v60; // [rsp+100h] [rbp-118h]
  __int128 v61; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v62[16]; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v63[32]; // [rsp+130h] [rbp-E8h] BYREF
  __int128 v64; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v65[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v66[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v67[64]; // [rsp+1A0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v56 = this;
  v55 = a2;
  v45[0] = 0;
  v52 = (char *)this + 2392;
  v53 = 0;
  try
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_441162042>::__private_IsEnabled() )
      std::unique_lock<std::recursive_mutex>::lock(&v52);
    if ( *(_BYTE *)(*((_QWORD *)this + 270) + 328LL)
      && (unsigned int)dword_180479380 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_180479380, 0x800000000000LL) )
    {
      *(_QWORD *)&v51 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v4,
        (unsigned int)&unk_18041DC3A,
        v5,
        v6,
        (__int64)&v51);
    }
    if ( (unsigned int)InlineIsEqualGUID(
                         (const struct _GUID *)(*((_QWORD *)a2 + 3) + 24LL),
                         &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid)
      && !*(_WORD *)a2 )
    {
      if ( (*(_BYTE *)(v8 + 48) & 1) != 0 )
      {
        RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v7,
                                    v8,
                                    v9);
        Microsoft::Diagnostics::RemoteAggregatorManager::NotifyAggregatorHostReply(
          RemoteAggregatorManager,
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL));
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v52);
      }
      else
      {
        if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            &dword_1804793B8,
            &unk_18041DC09);
        *(_QWORD *)&v51 = &Src;
        *((_QWORD *)&v51 + 1) = 0LL;
        v50[0] = (Microsoft::Diagnostics::Tenant *)&Src;
        v50[1] = 0LL;
        v12 = (const struct Microsoft::Diagnostics::ETWTriggerDef *)Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                                      (__int64)&v64,
                                                                      &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
                                                                      (__int128 *)v50,
                                                                      &v51);
        std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef &>(v49, v12);
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&v64);
        v13 = v49[0];
        *((_BYTE *)v49[0] + 697) |= 0x10u;
        *((_BYTE *)v13 + 696) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(this, (unsigned __int64)v49, 0, 0, 0, 0, 0LL);
        if ( v49[1] )
          std::_Ref_count_base::_Decref(v49[1]);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v52);
      }
      return;
    }
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v52);
      return;
    }
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v47);
    if ( *(_WORD *)a2 == 2 )
    {
      v14 = v47;
      TickCount64 = GetTickCount64();
    }
    else
    {
      if ( !*((_QWORD *)this + 133) )
      {
LABEL_25:
        *((_BYTE *)v47 + 696) = *((_BYTE *)v47 + 696) & 0xDF | (*(_WORD *)a2 != 1 ? 0 : 0x20);
        *((_DWORD *)v47 + 70) = *((_DWORD *)a2 + 8);
        v16 = IsTraceLoggingEvent(*((const struct _EVENT_RECORD **)a2 + 3));
        *((_BYTE *)v47 + 1017) = v16 != 0;
        Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 107, *((const struct _EVENT_RECORD **)a2 + 3));
        memset(v57, 0, sizeof(v57));
        v58 = 0LL;
        v59 = 0LL;
        v60 = 0LL;
        *(_QWORD *)&v51 = 0LL;
        v46 = 0;
        EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                             (PSRWLOCK)this + 107,
                             *((unsigned __int16 **)a2 + 3),
                             (struct Performance::TdhTools::CEventInformation *)v57,
                             (void **)&v51,
                             &v46);
        if ( EventInformation < 0 )
        {
          if ( v46 != 1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x2F6,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)EventInformation);
            Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
              (__int64)this,
              *((struct _EVENT_RECORD **)a2 + 3));
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v51, v18);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v57);
          if ( !v48 )
            goto LABEL_39;
          goto LABEL_38;
        }
        Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
          v47,
          *((const struct _EVENT_RECORD **)a2 + 3),
          (const struct Performance::TdhTools::CEventInformation *)v57,
          *((_BYTE *)this + 72));
        if ( *((_QWORD *)a2 + 6) )
        {
          *((_BYTE *)v47 + 699) |= 0x10u;
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(*((_QWORD **)a2 + 6), &v47);
        }
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v47) )
        {
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v51, v19);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v57);
          if ( v48 )
            goto LABEL_38;
          goto LABEL_39;
        }
        v20 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL);
        CurrentProcess = GetCurrentProcess();
        if ( v20 == GetProcessId(CurrentProcess) )
        {
          v22 = (struct _Mtx_internal_imp_t *)*((_QWORD *)this + 270);
          *(_OWORD *)v49 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v47, v54);
          if ( (unsigned __int8)Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(v22) )
          {
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v51, v23);
            Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v57);
            if ( v48 )
LABEL_38:
              std::_Ref_count_base::_Decref(v48);
LABEL_39:
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v52);
            return;
          }
        }
        EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        *(_OWORD *)v49 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v47, v54);
        if ( Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored((__int64 *)EventMonitorManager, (__int64)v49) )
        {
          v46 = 0;
          LODWORD(v50[0]) = 0;
          *(_OWORD *)v49 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v47, v54);
          if ( Microsoft::Diagnostics::EventMonitorManager::GetSerialNumbers(
                 EventMonitorManager,
                 (__int64)v49,
                 (unsigned int *)&v46,
                 (unsigned int *)v50) )
          {
            v26 = v47;
            *((_BYTE *)v47 + 697) |= 2u;
            *((_DWORD *)v26 + 172) = v46;
            *((_DWORD *)v26 + 173) = v50[0];
          }
          *(_OWORD *)v49 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v47, v54);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)v49, 0, 1u);
        }
        LOBYTE(v25) = 0;
        Microsoft::Diagnostics::BlackBox::LogTriggerEvent(&xmmword_180487C30, v25, v47);
        v50[0] = 0LL;
        TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        *(_OWORD *)v49 = *(_OWORD *)&off_1803AD030;
        if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v49, v50) >= 0
          && Microsoft::Diagnostics::Tenant::IsEnabled(v50[0]) )
        {
          (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v47 + 144LL))(
            v47,
            &v61);
          (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v47 + 152LL))(
            v47,
            v63);
          *(_OWORD *)v49 = *(_OWORD *)std::wstring::operator std::wstring_view(v63, v62);
          *(_OWORD *)v54 = v61;
          if ( Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent((__int64)v50[0], v54, v49) )
          {
            if ( (unsigned int)dword_1804793B8 > 5 )
            {
              v50[0] = (Microsoft::Diagnostics::Tenant *)L"DevHealthMon";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                (unsigned int)&dword_1804793B8,
                (unsigned int)&unk_18041DBB6,
                v31,
                v32,
                (__int64)v50);
            }
            v33 = v47;
            v50[0] = (Microsoft::Diagnostics::Tenant *)operator new(0x450uLL);
            v34 = std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>(
                    v50[0],
                    v33);
            v35 = v34 + 16;
            v49[0] = (std::_Ref_count_base *)(v34 + 16);
            v49[1] = (std::_Ref_count_base *)v34;
            v64 = s_DevHealthMonGroupId;
            std::wstring::wstring(v65, &Microsoft::Diagnostics::DevHealthMonTenant::k_providerGroupName);
            std::wstring::wstring(v66, &Microsoft::Diagnostics::DevHealthMonTenant::k_shortName);
            Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v67);
            v36 = (Microsoft::Diagnostics::Tenant **)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
                                                       v54,
                                                       (__int64)&v64);
            v50[0] = *v36;
            v50[1] = v36[1];
            v37 = v50[1];
            *v36 = 0LL;
            v36[1] = 0LL;
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)(v35 + 576), v50);
            if ( v37 )
              std::_Ref_count_base::_Decref(v37);
            if ( v54[1] )
              std::_Ref_count_base::_Decref(v54[1]);
            Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v64);
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
            LOWORD(v46) = 257;
            *(_WORD *)((char *)v49[0] + 289) = 257;
            LOBYTE(v44) = 1;
            Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)a2, v49, (const char *)v57, v45, v44);
            if ( v49[1] )
              std::_Ref_count_base::_Decref(v49[1]);
          }
          std::wstring::_Tidy_deallocate(v63);
        }
        v38 = v47;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v28,
                            v29,
                            v30);
        v40 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _QWORD))(*(_QWORD *)v47 + 128LL))(
                v47,
                *(_QWORD *)v47);
        CachedGroupInfo = (_QWORD *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                      SettingsManager,
                                      v54,
                                      v40);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)v38 + 72, CachedGroupInfo);
        if ( v54[1] )
          std::_Ref_count_base::_Decref(v54[1]);
        LOBYTE(v44) = 0;
        Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)a2, &v47, (const char *)v57, v45, v44);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v51, v42);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v57);
        if ( v48 )
          std::_Ref_count_base::_Decref(v48);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v52);
        return;
      }
      v14 = v47;
      TickCount64 = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                      (Microsoft::Diagnostics::TimeStampManager *)&qword_180488538,
                      *(_QWORD *)(*((_QWORD *)a2 + 3) + 16LL));
    }
    *((_QWORD *)v14 + 34) = TickCount64;
    goto LABEL_25;
  }
  catch ( ... )
  {
    v43 = wil::ResultFromCaughtException(v11);
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger((__int64)v56, *((struct _EVENT_RECORD **)v55 + 3));
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x374,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v43);
  }
}
