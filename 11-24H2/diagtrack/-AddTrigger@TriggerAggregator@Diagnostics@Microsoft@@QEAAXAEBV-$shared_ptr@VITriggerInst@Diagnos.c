/*
 * XREFs of ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D5440 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000388C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000BD34 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180045B9C (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$v.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180076C30 (--1-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$pai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800842AC (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator() @ 0x1800AD964 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_3_--_lambda_1_--operator().c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA24 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADDFC (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AE698 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x1800AF04C (--1Provider@tld@@QEAA@XZ.c)
 *     ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x1800AF08C (--$GetGuidForNameImpl@_W@detail@tld@@YA-AU_GUID@@PEB_W@Z.c)
 *     ?IsEnabled@Provider@tld@@QEBA_NE_K@Z @ 0x1800AF504 (-IsEnabled@Provider@tld@@QEBA_NE_K@Z.c)
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B0FC4 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1801137EC (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x18012AFC4 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18018F358 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D1A28 (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802D1B78 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
int __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger(
        __int64 a1,
        Microsoft::Diagnostics::ITriggerInst **a2)
{
  ULONGLONG UbiTime; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // r14
  int v9; // r9d
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct Microsoft::Diagnostics::AggregateEventMetadata *v14; // rbx
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // rcx
  unsigned __int64 i; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int result; // eax
  const char *v24; // r9
  Microsoft::Diagnostics::TriggerAggregator *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  const void *v28; // rbx
  unsigned __int64 v29; // r8
  __int64 v30; // r14
  char *v31; // rbx
  unsigned __int8 v32; // dl
  unsigned __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // eax
  int v39; // edx
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int v44; // eax
  int v45; // edx
  __int64 v46; // rdx
  Microsoft::Diagnostics::LifetimeManager *v47; // rcx
  __int64 v48; // r8
  const char *v49; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  struct Microsoft::Diagnostics::AggregateEventMetadata *v51; // [rsp+40h] [rbp-1B8h] BYREF
  const wchar_t *v52; // [rsp+48h] [rbp-1B0h] BYREF
  struct Microsoft::Diagnostics::AggregateEventMetadata *v53; // [rsp+50h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v54; // [rsp+58h] [rbp-1A0h]
  const wchar_t *v55; // [rsp+60h] [rbp-198h] BYREF
  __int128 v56; // [rsp+68h] [rbp-190h] BYREF
  unsigned __int64 *p_CurrentThreadCycleTime; // [rsp+78h] [rbp-180h]
  __int64 v58; // [rsp+80h] [rbp-178h]
  char v59; // [rsp+88h] [rbp-170h]
  __int64 v60; // [rsp+90h] [rbp-168h] BYREF
  std::_Ref_count_base *v61; // [rsp+98h] [rbp-160h]
  _Mtx_t v62; // [rsp+A0h] [rbp-158h] BYREF
  char v63; // [rsp+A8h] [rbp-150h]
  __int64 v64; // [rsp+B0h] [rbp-148h] BYREF
  __int16 v65; // [rsp+B8h] [rbp-140h]
  __int128 v66; // [rsp+C0h] [rbp-138h] BYREF
  unsigned __int64 *v67; // [rsp+D0h] [rbp-128h]
  char v68; // [rsp+D8h] [rbp-120h]
  unsigned __int64 v69; // [rsp+E0h] [rbp-118h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+E8h] [rbp-110h] BYREF
  void *v71[2]; // [rsp+F0h] [rbp-108h] BYREF
  void *v72[2]; // [rsp+100h] [rbp-F8h] BYREF
  _QWORD v73[2]; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v74; // [rsp+120h] [rbp-D8h] BYREF
  __int16 v75; // [rsp+128h] [rbp-D0h]
  __int128 v76; // [rsp+130h] [rbp-C8h] BYREF
  _BYTE v77[16]; // [rsp+140h] [rbp-B8h] BYREF
  _BYTE v78[16]; // [rsp+150h] [rbp-A8h] BYREF
  _BYTE v79[16]; // [rsp+160h] [rbp-98h] BYREF
  _BYTE v80[16]; // [rsp+170h] [rbp-88h] BYREF
  _BYTE v81[16]; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v82[16]; // [rsp+190h] [rbp-68h] BYREF
  __int128 v83; // [rsp+1A0h] [rbp-58h] BYREF
  __int64 v84; // [rsp+1B0h] [rbp-48h]
  __int64 v85; // [rsp+1B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v69 = UbiTime / 0x2710;
  v53 = (struct Microsoft::Diagnostics::AggregateEventMetadata *)**((_QWORD **)*a2 + 104);
  v62 = (_Mtx_t)(a1 + 8);
  v63 = 0;
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
    v63 = 1;
    *(_QWORD *)&v56 = &v69;
    *((_QWORD *)&v56 + 1) = a1;
    p_CurrentThreadCycleTime = &CurrentThreadCycleTime;
    v66 = v56;
    v67 = &CurrentThreadCycleTime;
    v68 = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475150, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ITriggerInst::GetMetricEventSettings(*a2, &v60);
      if ( v60 )
      {
        if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 96LL))(v60) )
        {
          v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 96LL))(v60);
          if ( *v5 != v5[1] )
          {
            v73[0] = 0LL;
            v73[1] = *a2;
            std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(v72);
            std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(v71);
            v56 = 0LL;
            p_CurrentThreadCycleTime = 0LL;
            v58 = 7LL;
            LOWORD(v56) = 0;
            v59 = 0;
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 96LL))(v60);
            v7 = *(_QWORD **)v6;
            v8 = *(_QWORD **)(v6 + 8);
            while ( v7 != v8 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *, void **, void **, __int128 *))(*(_QWORD *)*v7 + 32LL))(
                     *v7,
                     v73,
                     v72,
                     v71,
                     &v56) < 0 )
              {
                if ( (unsigned int)dword_180466348 > 2 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 1LL) )
                {
                  LODWORD(v51) = v9;
                  v10 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v77) + 8);
                  v64 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v78);
                  v65 = 2 * v10;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
                    v11,
                    (__int64)&unk_18040DF87,
                    v12,
                    v13,
                    &v64,
                    (__int64)&v51);
                }
LABEL_61:
                std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(&v56);
                std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(v71);
                std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v72);
                goto LABEL_12;
              }
              v7 += 2;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType((__int64)&v56, 2) < 0 )
              goto LABEL_61;
            if ( v59 != 2 )
              std::_Throw_bad_variant_access();
            if ( (_QWORD)v56 != 1LL )
              goto LABEL_61;
            if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 1LL) )
            {
              v40 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v78) + 8);
              v64 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v77);
              v65 = 2 * v40;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v41,
                (__int64)&unk_18040DEE0,
                v42,
                v43,
                &v64);
            }
            v44 = *(_DWORD *)(a1 + 576);
            v45 = v44 + 1;
            if ( v44 + 1 < v44 )
              v45 = -1;
            *(_DWORD *)(a1 + 576) = v45;
            std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(&v56);
            std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(v71);
            std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v72);
            if ( v61 )
              std::_Ref_count_base::_Decref(v61);
            v68 = 0;
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()(&v66);
            return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v62);
          }
        }
      }
LABEL_12:
      if ( v61 )
        std::_Ref_count_base::_Decref(v61);
    }
    if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 1) != 0 && (qword_180466360 & 1) == qword_180466360 )
    {
      v14 = v53;
      v51 = v53;
      v35 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v79) + 8);
      v74 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v80);
      v75 = 2 * v35;
      v55 = (const wchar_t *)*((_QWORD *)*a2 + 33);
      v52 = *(const wchar_t **)(a1 + 704);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        (__int64)v55,
        (__int64)&unk_18040DF1D,
        v36,
        v37,
        (__int64)&v52,
        (__int64)&v55,
        &v74,
        (__int64)&v51);
    }
    else
    {
      v14 = v53;
    }
    if ( *((char *)*a2 + 697) < 0 )
    {
      v38 = *(_DWORD *)(a1 + 568);
      v39 = v38 + 1;
      if ( v38 + 1 < v38 )
        v39 = -1;
      *(_DWORD *)(a1 + 568) = v39;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 572);
      v16 = v15 + 1;
      if ( v15 + 1 < v15 )
        v16 = -1;
      *(_DWORD *)(a1 + 572) = v16;
    }
    v17 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 8; ++i )
      v17 = 0x100000001B3LL * (*((unsigned __int8 *)&v53 + i) ^ (unsigned __int64)v17);
    v19 = v17 & *(_QWORD *)(a1 + 104);
    v20 = *(_QWORD *)(a1 + 80);
    v21 = *(_QWORD *)(v20 + 16 * v19 + 8);
    if ( v21 == *(_QWORD *)(a1 + 64) )
    {
LABEL_25:
      v21 = 0LL;
    }
    else
    {
      while ( v14 != *(struct Microsoft::Diagnostics::AggregateEventMetadata **)(v21 + 16) )
      {
        if ( v21 == *(_QWORD *)(v20 + 16 * v19) )
          goto LABEL_25;
        v21 = *(_QWORD *)(v21 + 8);
      }
    }
    if ( v21 && v21 != *(_QWORD *)(a1 + 64) )
    {
      Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache(a1, &v53, v21);
      if ( !v53 )
      {
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v52 = (const wchar_t *)"AddTrigger";
          v55 = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v25,
            (__int64)&unk_1803F7670,
            0LL,
            v26,
            &v55,
            &v52);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v47, v46, v48, v49);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger((Microsoft::Diagnostics::TriggerAggregator *)a1);
        if ( v54 )
          std::_Ref_count_base::_Decref(v54);
        v68 = 0;
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()(&v66);
        return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v62);
      }
      Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(v25, *a2, v53);
      if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 1) != 0 && (qword_180466360 & 1) == qword_180466360 )
        Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(v27, &v53);
      v28 = *(const void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 144LL))(
                              *a2,
                              v81);
      v29 = *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 144LL))(
                          *a2,
                          v82)
                      + 8);
      v83 = 0LL;
      v84 = 0LL;
      v85 = 0LL;
      std::wstring::_Construct<1,wchar_t *>((char **)&v83, v28, v29);
      v30 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v83);
      v31 = (char *)operator new(0x48uLL);
      *((_QWORD *)v31 + 5) = 0LL;
      *((_QWORD *)v31 + 6) = 0LL;
      tld::detail::GetGuidForNameImpl<wchar_t>(&v76, v30);
      *(_OWORD *)(v31 + 56) = v76;
      tld::Provider::Init<wchar_t>((tld::Provider *)v31);
      v52 = (const wchar_t *)v31;
      if ( tld::Provider::IsEnabled((tld::Provider *)v31, v32, v33) )
        Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD(a1, a2, &v53);
      tld::Provider::~Provider((tld::Provider *)v31);
      operator delete(v31, (const struct std::nothrow_t *)0x48);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v83) )
        std::wstring::_Deallocate_for_capacity(v34, v83, v85);
      v84 = 0LL;
      v85 = 7LL;
      LOWORD(v83) = 0;
      if ( v54 )
        std::_Ref_count_base::_Decref(v54);
    }
    else
    {
      Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger((Microsoft::Diagnostics::TriggerAggregator *)a1);
      LOBYTE(v22) = 1;
      Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC(a1, a2, v22, 0LL);
    }
    v68 = 0;
    Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_3_::_lambda_1_::operator()(&v66);
    result = _Mtx_unlock(v62);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xBB,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
             v24);
  }
  return result;
}
