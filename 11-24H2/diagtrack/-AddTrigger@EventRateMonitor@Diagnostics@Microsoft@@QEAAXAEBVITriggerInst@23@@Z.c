/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016B00C (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D5440 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180085A5C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x18008F120 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18008F190 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x180091140 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x1800FD21C (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180106B58 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114A2C (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012646C (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012CC40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801997E4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18031702C (--$construct@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEBUpiecewis.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  char v6; // di
  Microsoft::Diagnostics::EventRateMonitor *v7; // r13
  _QWORD *v8; // rbx
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r12
  _QWORD *v16; // rsi
  __int64 v17; // r12
  __int64 *v18; // rbx
  unsigned __int64 v19; // r11
  __int64 *v20; // r13
  __int64 v21; // rdx
  _WORD *v22; // rdx
  __int64 v23; // r8
  int v24; // r9d
  char v25; // r10
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // di
  unsigned __int64 v29; // rdi
  int v30; // ecx
  __int64 v31; // r10
  __int64 v32; // rcx
  __int64 v33; // r8
  __int128 *v34; // rdx
  int v35; // r9d
  __int128 v36; // xmm2
  __int128 v37; // xmm3
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // edi
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned __int64 v43; // rbx
  const struct _GUID *v44; // rax
  bool v45; // bl
  int v46; // edi
  unsigned int v47; // eax
  Microsoft::Diagnostics::EventRateMonitor *v48; // rcx
  unsigned __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // r8
  __int128 v53; // xmm1
  unsigned __int64 v54; // rdx
  __int64 v55; // rcx
  char *v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rbx
  char v59; // al
  __int64 v60; // rbx
  ULONGLONG v61; // rcx
  _QWORD *v62; // r14
  _QWORD *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  float v67; // xmm0_4
  __int64 v68; // rcx
  float v69; // xmm1_4
  __int64 v70; // rax
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  _QWORD *v73; // r8
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r9
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  Microsoft::Diagnostics::LifetimeManager *v80; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int16 v82; // [rsp+30h] [rbp-99h] BYREF
  bool v83[6]; // [rsp+32h] [rbp-97h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-91h] BYREF
  unsigned __int64 v85; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v86; // [rsp+48h] [rbp-81h] BYREF
  _QWORD *v87; // [rsp+50h] [rbp-79h]
  __int128 v88; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int64 v89; // [rsp+68h] [rbp-61h]
  unsigned __int64 v90; // [rsp+70h] [rbp-59h]
  int v91; // [rsp+78h] [rbp-51h]
  _QWORD *v92; // [rsp+80h] [rbp-49h]
  Microsoft::Diagnostics::EventRateMonitor *v93; // [rsp+88h] [rbp-41h]
  char v94[16]; // [rsp+90h] [rbp-39h] BYREF
  __int128 v95; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-11h]
  _BYTE v97[32]; // [rsp+C0h] [rbp-9h] BYREF
  int v98; // [rsp+E0h] [rbp+17h]

  v93 = this;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v5 = *v4 - *(_QWORD *)&EventTraceGuid.Data1;
  if ( *v4 == *(_QWORD *)&EventTraceGuid.Data1 )
    v5 = v4[1] - *(_QWORD *)EventTraceGuid.Data4;
  v6 = 0;
  if ( !v5 )
    return;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  UnbiasedTime /= 0x2710uLL;
  v7 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v85 = 0LL;
  v86 = 0LL;
  SpookyHash::Short(v8, 0x10uLL, &v86, &v85);
  v9 = 2 * (v86 & *((_QWORD *)this + 21));
  v10 = (_QWORD *)*((_QWORD *)this + 18);
  v11 = (_QWORD *)v10[2 * (v86 & *((_QWORD *)this + 21)) + 1];
  v92 = (_QWORD *)((char *)this + 128);
  if ( v11 == *((_QWORD **)this + 16) )
  {
LABEL_10:
    v11 = 0LL;
  }
  else
  {
    v10 = (_QWORD *)v10[v9];
    while ( 1 )
    {
      v12 = *v8 - v11[2];
      if ( *v8 == v11[2] )
        v12 = v8[1] - v11[3];
      if ( !v12 )
        break;
      if ( v11 == v10 )
        goto LABEL_10;
      v11 = (_QWORD *)v11[1];
    }
  }
  if ( !v11 || v11 == *((_QWORD **)this + 16) )
    v6 = 1;
  v13 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 80LL))(
          a2,
          v10);
  v15 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(v14, v13);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
    (char *)this + 120,
    &v95,
    v13,
    v15);
  v16 = (_QWORD *)*((_QWORD *)&v95 + 1);
  if ( !*((_QWORD *)&v95 + 1) )
  {
    if ( *((_QWORD *)this + 17) == 0x222222222222222LL )
      std::_Xlength_error("unordered_map/set too long");
    v85 = v13;
    v86 = (unsigned __int64)this + 128;
    v87 = 0LL;
    v16 = operator new(0x78uLL);
    v87 = v16;
    std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      v64,
      v16 + 2,
      v65,
      &v85);
    v66 = *((_QWORD *)this + 17) + 1LL;
    if ( v66 < 0 )
      v67 = (float)(v66 & 1 | (unsigned int)((unsigned __int64)v66 >> 1))
          + (float)(v66 & 1 | (unsigned int)((unsigned __int64)v66 >> 1));
    else
      v67 = (float)(int)v66;
    v68 = *((_QWORD *)this + 22);
    if ( v68 < 0 )
    {
      v70 = *((_QWORD *)this + 22) & 1LL | ((unsigned __int64)v68 >> 1);
      v69 = (float)(int)v70 + (float)(int)v70;
    }
    else
    {
      v69 = (float)(int)v68;
    }
    if ( (float)(v67 / v69) > *(float *)v7 )
    {
      v71 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count((char *)this + 120);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
        (__int64)this + 120,
        v71);
      v95 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
                         (char *)this + 120,
                         v94,
                         v16 + 2,
                         v15);
    }
    v87 = 0LL;
    v72 = v95;
    v73 = *(_QWORD **)(v95 + 8);
    ++*((_QWORD *)this + 17);
    *v16 = v72;
    v16[1] = v73;
    *v73 = v16;
    *(_QWORD *)(v72 + 8) = v16;
    v74 = *((_QWORD *)this + 18);
    v75 = 2 * (v15 & *((_QWORD *)this + 21));
    v76 = *(_QWORD *)(v74 + 16 * (v15 & *((_QWORD *)this + 21)));
    if ( v76 == *((_QWORD *)this + 16) )
    {
      *(_QWORD *)(v74 + 16 * (v15 & *((_QWORD *)this + 21))) = v16;
LABEL_83:
      *(_QWORD *)(v74 + 8 * v75 + 8) = v16;
      goto LABEL_84;
    }
    if ( v76 == v72 )
    {
      *(_QWORD *)(v74 + 16 * (v15 & *((_QWORD *)this + 21))) = v16;
    }
    else if ( *(_QWORD **)(v74 + 16 * (v15 & *((_QWORD *)this + 21)) + 8) == v73 )
    {
      goto LABEL_83;
    }
LABEL_84:
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(&v86);
  }
  if ( v6 )
  {
    v51 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, __int128 *))(*(_QWORD *)a2 + 144LL))(
            a2,
            &v95);
    v53 = *(_OWORD *)v51;
    v54 = *(_QWORD *)(v51 + 8);
    v55 = (__int64)(v16 + 4);
    if ( v54 > v16[7] )
    {
      ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
        v55,
        v54,
        v52,
        (const void *)v53);
    }
    else
    {
      v56 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v55);
      v16[6] = v57;
      v58 = 2 * v57;
      memmove_0(v56, (const void *)v53, 2 * v57);
      *(_WORD *)&v56[v58] = 0;
    }
    v59 = *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                   + 48);
    LOBYTE(v82) = 1;
    HIBYTE(v82) = v59;
    *((_WORD *)v16 + 32) = v82;
  }
  v16[14] = UnbiasedTime;
  v17 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, __int128 *))(*(_QWORD *)a2 + 152LL))(
          a2,
          &v95);
  v18 = (__int64 *)v16[11];
  v19 = 0LL;
  if ( v18 != (__int64 *)v16[12] )
  {
    v20 = (__int64 *)v16[12];
    do
    {
      v88 = 0LL;
      v89 = v19;
      v90 = v19;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v18) )
        v21 = *v18;
      std::wstring::_Construct<2,wchar_t const *>(&v88, v21, v18[2]);
      v91 = *((_DWORD *)v18 + 8);
      std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v17);
      v25 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v88);
      if ( v25 )
        v23 = v88;
      v26 = v89;
      if ( v89 != *(_QWORD *)(v17 + 16) )
        goto LABEL_27;
      v27 = v23 - (_QWORD)v22;
      while ( v26 )
      {
        if ( *(_WORD *)((char *)v22 + v27) != *v22 )
          goto LABEL_27;
        --v26;
        ++v22;
      }
      v28 = 1;
      if ( !v24 )
LABEL_27:
        v28 = v19;
      if ( v25 )
      {
        std::wstring::_Deallocate_for_capacity(v26, v88, v90);
        v19 = 0LL;
      }
      if ( v28 )
        break;
      v18 += 5;
    }
    while ( v18 != v20 );
    v7 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  }
  v29 = v19;
  if ( v18 == (__int64 *)v16[12] )
  {
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v97, v17);
    v98 = 1;
    v60 = v16[11];
    std::wstring::operator=(v60, (__int64)v97);
    *(_DWORD *)(v60 + 32) = v98;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v97);
  }
  else
  {
    ++*((_DWORD *)v18 + 8);
    v29 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v18 - v16[11]) >> 3);
  }
  v30 = 48271 * (unsigned __int64)*((unsigned int *)v16 + 20) % 0x7FFFFFFF;
  *((_DWORD *)v16 + 20) = v30;
  v31 = (unsigned int)(unsigned __int16)v30 + 1;
  v32 = v16[11];
  if ( v29 < 0xCCCCCCCCCCCCCCCDuLL * ((v16[12] - v32) >> 3) - 1 )
  {
    v33 = 40 * v29;
    do
    {
      v34 = (__int128 *)(v33 + v32);
      v35 = *(_DWORD *)(v33 + v32 + 32);
      if ( (v31 * (unsigned __int64)(unsigned int)(*((_DWORD *)v16 + 19) + 16 * v35)) >> 20 < *(unsigned int *)(v33 + v32 + 72) )
        break;
      v36 = *v34;
      v37 = v34[1];
      *v34 = *(__int128 *)((char *)v34 + 40);
      v34[1] = *(__int128 *)((char *)v34 + 56);
      *(__int128 *)((char *)v34 + 40) = v36;
      *(__int128 *)((char *)v34 + 56) = v37;
      *((_DWORD *)v34 + 8) = *((_DWORD *)v34 + 18);
      *((_DWORD *)v34 + 18) = v35;
      ++v29;
      v33 += 40LL;
      v32 = v16[11];
    }
    while ( v29 < 0xCCCCCCCCCCCCCCCDuLL * ((v16[12] - v32) >> 3) - 1 );
  }
  ++*((_DWORD *)v16 + 18);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v95) )
    std::wstring::_Deallocate_for_capacity(v38, v95, v96);
  v40 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 560);
  LOBYTE(v42) = *((_BYTE *)this + 736);
  if ( (v40 != 0) != (_BYTE)v42 )
  {
    if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 1LL) )
    {
      v83[0] = v40 != 0;
      LOBYTE(v82) = v79;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v77,
        (__int64)&unk_180411EB5,
        v78,
        v79,
        (__int64)&v82,
        (__int64)v83);
    }
    if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
      Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
    *((_QWORD *)this + 24) = 0LL;
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *((_BYTE *)this + 736) = v40 != 0;
  }
  if ( v40 )
  {
    v43 = *((_QWORD *)a2 + 34);
    if ( v43 )
      goto LABEL_45;
    v43 = *((_QWORD *)a2 + 33) / 0x2710uLL;
  }
  else
  {
    v43 = UnbiasedTime;
  }
  if ( !v43 )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v85 = (unsigned __int64)"AddTrigger";
      v86 = (unsigned __int64)"timestampForThrottleMillis != 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v39,
        (__int64)&unk_1803F7670,
        v41,
        v42,
        (const wchar_t **)&v86,
        (const wchar_t **)&v85);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v80);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
LABEL_45:
  v44 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v45 = Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(this, v44, v43);
  v46 = 0;
  v47 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 208);
  v48 = this;
  if ( this != v7 )
  {
    v49 = v47;
    do
    {
      v50 = v46 + 1;
      if ( *(_QWORD *)v48 <= v49 )
        v50 = v46;
      v46 = v50;
      v48 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v48 + 24);
    }
    while ( v48 != v7 );
  }
  if ( v45 )
  {
    v61 = UnbiasedTime;
    if ( UnbiasedTime - *((_QWORD *)this + 23) >= 0x1388 )
    {
      v62 = v92;
      v63 = (_QWORD *)*v92;
LABEL_61:
      v63 = (_QWORD *)*v63;
      while ( v63 != (_QWORD *)*v62 )
      {
        if ( v61 - v63[14] < 0x1388 )
        {
          if ( !v46 )
          {
            Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(v63 + 9);
            v61 = UnbiasedTime;
          }
          goto LABEL_61;
        }
        v63 = (_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Unchecked_erase(
                          v7,
                          v63);
        v61 = UnbiasedTime;
      }
      *((_QWORD *)v93 + 23) = v61;
    }
  }
}
