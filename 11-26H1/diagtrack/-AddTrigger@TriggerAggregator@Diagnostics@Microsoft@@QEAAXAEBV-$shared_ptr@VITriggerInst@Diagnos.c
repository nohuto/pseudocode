/*
 * XREFs of ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000C5F8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator() @ 0x18005FE4C (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_3_--_lambda_1_--operator().c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18006C9E0 (--1-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$pai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180096D98 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$v.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180096F48 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180097C94 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800F960C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800F960C.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x18012DD64 (--1Provider@tld@@QEAA@XZ.c)
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x18012DDA4 (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x18012E204 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 *     ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x18012E5FC (-IsEnabled@Provider@tld@@QEBA_NE_K@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180163084 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180171CA0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x1801F5940 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802F2EC0 (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802F3028 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?find@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1802F4464 (-find@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_compar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
int __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger(
        Microsoft::Diagnostics::TriggerAggregator *this,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  unsigned __int64 UbiTime; // rax
  const char *v5; // r15
  unsigned int v6; // ecx
  __int64 *v7; // r9
  int result; // eax
  const char *v9; // r9
  Microsoft::Diagnostics::TriggerAggregator *v10; // rcx
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int128 *v15; // r14
  char *v16; // rbx
  unsigned __int8 v17; // dl
  unsigned __int64 v18; // r8
  _QWORD *v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rbx
  _QWORD *v27; // r14
  int v28; // r9d
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int v37; // ecx
  int v38; // eax
  Microsoft::Diagnostics::LifetimeManager *v39; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 *v41; // [rsp+40h] [rbp-128h] BYREF
  std::_Ref_count_base *v42; // [rsp+48h] [rbp-120h]
  struct Microsoft::Diagnostics::AggregateEventMetadata *v43; // [rsp+50h] [rbp-118h] BYREF
  std::_Ref_count_base *v44; // [rsp+58h] [rbp-110h]
  const char *v45; // [rsp+60h] [rbp-108h] BYREF
  __int128 v46; // [rsp+68h] [rbp-100h] BYREF
  const char *v47; // [rsp+78h] [rbp-F0h] BYREF
  char *v48; // [rsp+80h] [rbp-E8h] BYREF
  char v49; // [rsp+88h] [rbp-E0h]
  _QWORD v50[3]; // [rsp+90h] [rbp-D8h] BYREF
  char v51; // [rsp+A8h] [rbp-C0h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v54[16]; // [rsp+C0h] [rbp-A8h] BYREF
  _BYTE v55[16]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v56[16]; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v57[4]; // [rsp+F0h] [rbp-78h] BYREF
  char v58; // [rsp+110h] [rbp-58h]
  __int128 v59; // [rsp+118h] [rbp-50h] BYREF
  __int64 v60; // [rsp+128h] [rbp-40h]
  unsigned __int64 v61; // [rsp+130h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v52 = UbiTime / 0x2710;
  v5 = (const char *)**((_QWORD **)*a2 + 104);
  v45 = v5;
  v48 = (char *)this + 8;
  v49 = 0;
  try
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
    v49 = 1;
    v50[0] = &v52;
    v50[1] = this;
    v50[2] = &CurrentThreadCycleTime;
    v51 = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488460, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(*a2);
      if ( v41 )
      {
        if ( (*(__int64 (__fastcall **)(__int64 *))(*v41 + 96))(v41) )
        {
          v19 = (_QWORD *)(*(__int64 (__fastcall **)(__int64 *))(*v41 + 96))(v41);
          if ( *v19 != v19[1] )
          {
            *(_QWORD *)&v59 = 0LL;
            *((_QWORD *)&v59 + 1) = *a2;
            std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(v54);
            std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(&v43);
            std::wstring::wstring(v57);
            v58 = 0;
            v24 = (*(__int64 (__fastcall **)(__int64 *))(*v41 + 96))(v41);
            v26 = *(_QWORD **)v24;
            v27 = *(_QWORD **)(v24 + 8);
            while ( v26 != v27 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int128 *, _BYTE *, struct Microsoft::Diagnostics::AggregateEventMetadata **, _QWORD *))(*(_QWORD *)*v26 + 32LL))(
                     *v26,
                     &v59,
                     v54,
                     &v43,
                     v57) < 0 )
              {
                if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
                {
                  LODWORD(v47) = v28;
                  v29 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v55) + 8);
                  *(_QWORD *)&v46 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v56);
                  WORD4(v46) = 2 * v29;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
                    v30,
                    (__int64)&unk_180420C66,
                    v31,
                    v32,
                    (__int64 *)&v46,
                    (__int64)&v47);
                }
LABEL_51:
                std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(v57);
                std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(&v43);
                std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v54);
                goto LABEL_22;
              }
              v26 += 2;
            }
            LOBYTE(v25) = 2;
            if ( (int)Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(v57, v25) < 0 )
              goto LABEL_51;
            if ( v58 != 2 )
              std::_Throw_bad_variant_access();
            if ( v57[0] != 1LL )
              goto LABEL_51;
            if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
            {
              v33 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v56) + 8);
              *(_QWORD *)&v46 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v55);
              WORD4(v46) = 2 * v33;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v34,
                (__int64)&unk_180420C29,
                v35,
                v36,
                (__int64)&v46);
            }
            v37 = *((_DWORD *)this + 180);
            if ( v37 + 1 >= v37 )
              v38 = v37 + 1;
            else
              v38 = -1;
            *((_DWORD *)this + 180) = v38;
            std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(v57);
            std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(&v43);
            std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v54);
            if ( v42 )
              std::_Ref_count_base::_Decref(v42);
            v51 = 0;
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()((__int64)v50);
            return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v48);
          }
        }
      }
LABEL_22:
      if ( v42 )
        std::_Ref_count_base::_Decref(v42);
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
    {
      v47 = v5;
      v21 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v56) + 8);
      *(_QWORD *)&v46 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v55);
      WORD4(v46) = 2 * v21;
      v43 = (struct Microsoft::Diagnostics::AggregateEventMetadata *)*((_QWORD *)*a2 + 33);
      v41 = (__int64 *)*((_QWORD *)this + 106);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        (__int64)v43,
        (__int64)&unk_180420BBF,
        v22,
        v23,
        (__int64)&v41,
        (__int64)&v43,
        (__int64 *)&v46,
        (__int64)&v47);
    }
    if ( *((char *)*a2 + 697) < 0 )
    {
      v20 = *((_DWORD *)this + 178);
      if ( v20 + 1 < v20 )
        *((_DWORD *)this + 178) = -1;
      else
        *((_DWORD *)this + 178) = v20 + 1;
    }
    else
    {
      v6 = *((_DWORD *)this + 179);
      if ( v6 + 1 < v6 )
        *((_DWORD *)this + 179) = -1;
      else
        *((_DWORD *)this + 179) = v6 + 1;
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find(
      (char *)this + 104,
      &v41,
      &v45);
    if ( v41 == *((__int64 **)this + 14) )
    {
      Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(this, a2);
      Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC((__int64)this, a2, 1, 0);
LABEL_9:
      v51 = 0;
      Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()((__int64)v50);
      return _Mtx_unlock((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
    }
    Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache((__int64)this, (__int64 **)&v43, v41, v7);
    if ( v43 )
    {
      Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(v10, *a2, v43);
      if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
        Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(v12, &v43);
      v13 = *(_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2
                                                                                                  + 144LL))(
                         *a2,
                         v56);
      v14 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 144LL))(
              *a2,
              v55);
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(&v59, v13, *(_QWORD *)(v14 + 8));
      v15 = &v59;
      if ( v61 > 7 )
        v15 = (__int128 *)v59;
      v16 = (char *)operator new(0x48uLL);
      *((_QWORD *)v16 + 5) = 0LL;
      *((_QWORD *)v16 + 6) = 0LL;
      tld::detail::GetGuidForNameImpl<wchar_t>(&v46, v15);
      *(_OWORD *)(v16 + 56) = v46;
      tld::Provider::Init<wchar_t>((tld::Provider *)v16);
      v45 = v16;
      if ( tld::Provider::IsEnabled((tld::Provider *)v16, v17, v18) )
        Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD(this, a2, &v43);
      tld::Provider::~Provider((tld::Provider *)v16);
      operator delete(v16, (const struct std::nothrow_t *)0x48);
      std::wstring::_Tidy_deallocate(&v59);
      if ( v44 )
        std::_Ref_count_base::_Decref(v44);
      goto LABEL_9;
    }
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v45 = "AddTrigger";
      v41 = (__int64 *)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)v10,
        (unsigned int)&unk_180420B84,
        0,
        v11,
        (__int64)&v41,
        (__int64)&v45);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v39);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(this, a2);
    if ( v44 )
      std::_Ref_count_base::_Decref(v44);
    v51 = 0;
    Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()((__int64)v50);
    result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v48);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xBB,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
             v9);
  }
  return result;
}
