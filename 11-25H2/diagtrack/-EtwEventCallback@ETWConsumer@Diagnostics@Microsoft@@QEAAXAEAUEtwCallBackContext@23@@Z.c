/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075A00 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075DF0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x18023BBD0 (-ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@.c)
 * Callees:
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180019934 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180040FD0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180065678 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A82C0 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5804 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x1800D19E0 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D86D4 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800D9D3C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F3DD0 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4230 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801000F8 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180100550 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180102B9C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180102EA4 (-IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1801066FC (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18010FDFC (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FECC (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180112B70 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180116E50 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012CD1C (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifyAggregatorHostReply@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801309E0 (-NotifyAggregatorHostReply@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180135CAC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18016FD90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017AD7C (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18017DD78 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18018B1FC (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802BB474 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_910924090@@@details@wil@@QEAA_NXZ @ 0x1802BE880 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_910924090@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // r8
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  wil *v9; // rcx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rax
  Microsoft::Diagnostics::ETWTriggerInst *v12; // rbx
  ULONGLONG TickCount64; // rax
  int v14; // eax
  int EventInformation; // eax
  const struct std::nothrow_t *v16; // rdx
  unsigned int v17; // ebx
  const struct std::nothrow_t *v18; // rdx
  HANDLE CurrentProcess; // rax
  const struct std::nothrow_t *v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  struct _Mtx_internal_imp_t *v23; // rbx
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  Microsoft::Diagnostics::ETWTriggerInst *v25; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  int v30; // r8d
  int v31; // r9d
  std::_Ref_count_base *v32; // r15
  Microsoft::Diagnostics::Tenant **v33; // rax
  std::_Ref_count_base *v34; // rbx
  __int64 v35; // rdx
  Microsoft::Diagnostics::ETWTriggerInst *v36; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rsi
  __int128 *v38; // rax
  _QWORD *CachedGroupInfo; // rax
  const struct std::nothrow_t *v40; // rdx
  unsigned int v41; // eax
  unsigned int v42; // ebx
  __int64 v43; // r8
  _BYTE v44[4]; // [rsp+40h] [rbp-1D8h] BYREF
  unsigned int v45; // [rsp+44h] [rbp-1D4h] BYREF
  Microsoft::Diagnostics::ETWTriggerInst *v46; // [rsp+48h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v47; // [rsp+50h] [rbp-1C8h]
  std::_Ref_count_base *v48[2]; // [rsp+60h] [rbp-1B8h] BYREF
  Microsoft::Diagnostics::Tenant *v49[2]; // [rsp+70h] [rbp-1A8h] BYREF
  void *v50[2]; // [rsp+80h] [rbp-198h] BYREF
  char *v51; // [rsp+90h] [rbp-188h] BYREF
  char v52; // [rsp+98h] [rbp-180h]
  std::_Ref_count_base *v53[2]; // [rsp+A0h] [rbp-178h] BYREF
  struct Microsoft::Diagnostics::EtwCallBackContext *v54; // [rsp+B0h] [rbp-168h]
  Microsoft::Diagnostics::ETWConsumer *v55; // [rsp+B8h] [rbp-160h]
  _OWORD v56[3]; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v57; // [rsp+F0h] [rbp-128h]
  __int64 v58; // [rsp+F8h] [rbp-120h]
  __int64 v59; // [rsp+100h] [rbp-118h]
  __int128 v60; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v61[32]; // [rsp+130h] [rbp-E8h] BYREF
  __int128 v62; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v63[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v64[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v65[64]; // [rsp+1A0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v55 = this;
  v54 = a2;
  v44[0] = 0;
  v51 = (char *)this + 2136;
  v52 = 0;
  try
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_910924090>::__private_IsEnabled() )
      std::unique_lock<std::recursive_mutex>::lock(&v51);
    if ( *(_BYTE *)(*((_QWORD *)this + 244) + 232LL)
      && (unsigned int)dword_180464378 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_180464378, 0x800000000000LL) )
    {
      v50[0] = (void *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v4,
        (unsigned int)&unk_180408F28,
        v5,
        v6,
        (__int64)v50);
    }
    if ( InlineIsEqualGUID(
           (const struct _GUID *)(*((_QWORD *)a2 + 3) + 24LL),
           &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid)
      && !*(_WORD *)a2 )
    {
      if ( (*(_BYTE *)(v7 + 48) & 1) != 0 )
      {
        RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::RemoteAggregatorManager::NotifyAggregatorHostReply(
          RemoteAggregatorManager,
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL));
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v51);
      }
      else
      {
        if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1804643B0,
            byte_180408EF7);
        v50[0] = (void *)&LocaleName;
        v50[1] = 0LL;
        v49[0] = (Microsoft::Diagnostics::Tenant *)&LocaleName;
        v49[1] = 0LL;
        v10 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                &v62,
                &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
                v49,
                v50);
        std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef>(v48, v10);
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&v62);
        v11 = v48[0];
        *((_BYTE *)v48[0] + 697) |= 0x10u;
        *((_BYTE *)v11 + 696) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
          (_DWORD)this,
          (unsigned int)v48,
          0,
          0,
          0,
          0,
          0LL);
        if ( v48[1] )
          std::_Ref_count_base::_Decref(v48[1]);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v51);
      }
      return;
    }
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v51);
      return;
    }
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v46);
    if ( *(_WORD *)a2 == 2 )
    {
      v12 = v46;
      TickCount64 = GetTickCount64();
    }
    else
    {
      if ( !*((_QWORD *)this + 115) )
      {
LABEL_25:
        *((_BYTE *)v46 + 696) = *((_BYTE *)v46 + 696) & 0xDF | (*(_WORD *)a2 != 1 ? 0 : 0x20);
        *((_DWORD *)v46 + 70) = *((_DWORD *)a2 + 8);
        v14 = IsTraceLoggingEvent(*((const struct _EVENT_RECORD **)a2 + 3));
        *((_BYTE *)v46 + 1017) = v14 != 0;
        Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 89, *((const struct _EVENT_RECORD **)a2 + 3));
        memset(v56, 0, sizeof(v56));
        v57 = 0LL;
        v58 = 0LL;
        v59 = 0LL;
        v50[0] = 0LL;
        v45 = 0;
        EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                             (PSRWLOCK)this + 89,
                             *((_EVENT_RECORD **)a2 + 3),
                             (struct Performance::TdhTools::CEventInformation *)v56,
                             v50,
                             (int *)&v45);
        v17 = EventInformation;
        if ( EventInformation < 0 )
        {
          if ( v45 != 1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x2F7,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)EventInformation);
            Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(this, *((_QWORD *)a2 + 3), v45, v17);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v50, v16);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v56);
          if ( v47 )
            std::_Ref_count_base::_Decref(v47);
LABEL_41:
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v51);
          return;
        }
        Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
          v46,
          *((const struct _EVENT_RECORD **)a2 + 3),
          (const struct Performance::TdhTools::CEventInformation *)v56,
          *((_BYTE *)this + 72));
        if ( *((_QWORD *)a2 + 6) )
        {
          *((_BYTE *)v46 + 699) |= 0x10u;
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(*((_QWORD *)a2 + 6), &v46);
        }
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v46) )
        {
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v50, v18);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v56);
          if ( v47 )
            std::_Ref_count_base::_Decref(v47);
          goto LABEL_41;
        }
        CurrentProcess = GetCurrentProcess();
        if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) == GetProcessId(CurrentProcess) )
        {
          v23 = (struct _Mtx_internal_imp_t *)*((_QWORD *)this + 244);
          *(_OWORD *)v48 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v46, v53);
          if ( (unsigned __int8)Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(v23) )
          {
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v50, v20);
            Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v56);
            if ( v47 )
              std::_Ref_count_base::_Decref(v47);
            goto LABEL_41;
          }
        }
        EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                (__int64)v20,
                                v21,
                                v22);
        *(_OWORD *)v48 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v46, v53);
        if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(EventMonitorManager, v48) )
        {
          v45 = 0;
          LODWORD(v49[0]) = 0;
          *(_OWORD *)v48 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v46, v53);
          if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::GetSerialNumbers(
                                  EventMonitorManager,
                                  v48,
                                  &v45,
                                  v49) )
          {
            v25 = v46;
            *((_BYTE *)v46 + 697) |= 2u;
            *((_DWORD *)v25 + 172) = v45;
            *((_DWORD *)v25 + 173) = v49[0];
          }
          *(_OWORD *)v48 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v46, v53);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, v48, 0LL, 1LL);
        }
        if ( *((_QWORD *)&xmmword_180472BC0 + 1) != (_QWORD)xmmword_180472BC0 )
          (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v46 + 120LL))(v46);
        v49[0] = 0LL;
        TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        *(_OWORD *)v48 = *(_OWORD *)&off_18039CDD0;
        if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v48, v49) >= 0
          && Microsoft::Diagnostics::Tenant::IsEnabled(v49[0]) )
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v46 + 144LL))(
            v46,
            &v60);
          (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)v46 + 152LL))(v46, v61);
          *(_OWORD *)v48 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v61);
          *(_OWORD *)v53 = v60;
          if ( (unsigned __int8)Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(v49[0], v53, v48) )
          {
            if ( (unsigned int)dword_1804643B0 > 5 )
            {
              v49[0] = (Microsoft::Diagnostics::Tenant *)L"DevHealthMon";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                (unsigned int)&dword_1804643B0,
                (unsigned int)&unk_180408EA4,
                v30,
                v31,
                (__int64)v49);
            }
            std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(v48, v46);
            v32 = v48[0];
            v62 = s_DevHealthMonGroupId;
            std::wstring::wstring(v63, &Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName);
            std::wstring::wstring(v64, &Microsoft::Diagnostics::DevHealthMonTenant::k_shortName);
            Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v65);
            v33 = (Microsoft::Diagnostics::Tenant **)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
                                                       v53,
                                                       &v62);
            v49[0] = *v33;
            v49[1] = v33[1];
            v34 = v49[1];
            *v33 = 0LL;
            v33[1] = 0LL;
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)v32 + 72, v49);
            if ( v34 )
              std::_Ref_count_base::_Decref(v34);
            if ( v53[1] )
              std::_Ref_count_base::_Decref(v53[1]);
            Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v62);
            LOBYTE(v35) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
              v35);
            LOWORD(v45) = 257;
            *(_WORD *)((char *)v48[0] + 289) = 257;
            Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v44, 1);
            if ( v48[1] )
              std::_Ref_count_base::_Decref(v48[1]);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        }
        v36 = v46;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v27,
                            v28,
                            v29);
        v38 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *, _QWORD))(*(_QWORD *)v46 + 128LL))(
                            v46,
                            *(_QWORD *)v46);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, v53, v38);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)v36 + 72, CachedGroupInfo);
        if ( v53[1] )
          std::_Ref_count_base::_Decref(v53[1]);
        Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v44, 0);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v50, v40);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v56);
        if ( v47 )
          std::_Ref_count_base::_Decref(v47);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v51);
        return;
      }
      v12 = v46;
      TickCount64 = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                      (Microsoft::Diagnostics::TimeStampManager *)&qword_180473198,
                      *(_QWORD *)(*((_QWORD *)a2 + 3) + 16LL));
    }
    *((_QWORD *)v12 + 34) = TickCount64;
    goto LABEL_25;
  }
  catch ( ... )
  {
    v41 = wil::ResultFromCaughtException(v9);
    v42 = v41;
    v43 = 13LL;
    if ( v44[0] )
    {
      v43 = (unsigned int)(v41 != -2147024882) + 10;
    }
    else if ( v41 == -2147024882 )
    {
      v43 = 12LL;
    }
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v55, *((_QWORD *)v54 + 3), v43, v41);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x375,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v42);
  }
}
