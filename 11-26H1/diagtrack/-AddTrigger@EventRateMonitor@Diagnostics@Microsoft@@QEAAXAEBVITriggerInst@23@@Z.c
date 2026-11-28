/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DFA8 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18002F544 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002F8AC (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18002F8F0 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002FF90 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z @ 0x18010B428 (-swap@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAAXAEAU12@@Z.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x180110660 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180187B4C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x180331104 (--$-0V-$tuple@AEBU_GUID@@@std@@V-$tuple@$$V@1@$0A@$$Z$S@-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1803313C0 (-find@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v6; // r13
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  float v17; // xmm0_4
  __int64 v18; // rcx
  float v19; // xmm1_4
  __int64 *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // edi
  int v26; // r8d
  int v27; // r9d
  unsigned __int64 v28; // rbx
  struct _GUID *v29; // rax
  char v30; // bl
  int v31; // edi
  unsigned int v32; // eax
  Microsoft::Diagnostics::EventRateMonitor *v33; // rcx
  unsigned __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 *v36; // r14
  _QWORD *v37; // r15
  const char *v38; // rbx
  const char *v39; // rdx
  _QWORD *v40; // r8
  __int128 *v41; // rcx
  char v42; // r14
  unsigned __int64 v43; // r14
  int linear_congruential; // eax
  __int64 v45; // r10
  __int64 v46; // rdx
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r9
  __int64 v51; // r11
  __int64 v52; // r8
  int v53; // eax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int128 v56; // xmm6
  unsigned __int64 v57; // r15
  unsigned __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rbx
  unsigned __int64 v62; // rdx
  __int64 size_of; // rax
  void *v64; // rax
  const char *v65; // rcx
  __int64 v66; // rbx
  unsigned __int64 v67; // rax
  ULONGLONG v68; // rcx
  _QWORD *v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  Microsoft::Diagnostics::LifetimeManager *v75; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int16 v77; // [rsp+38h] [rbp-99h] BYREF
  bool v78; // [rsp+3Ah] [rbp-97h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+40h] [rbp-91h] BYREF
  const char *v80; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int64 v81; // [rsp+50h] [rbp-81h] BYREF
  __int64 v82; // [rsp+58h] [rbp-79h]
  _QWORD v83[2]; // [rsp+60h] [rbp-71h] BYREF
  __int128 v84; // [rsp+70h] [rbp-61h] BYREF
  __int64 v85; // [rsp+80h] [rbp-51h]
  unsigned __int64 v86; // [rsp+88h] [rbp-49h]
  int v87; // [rsp+90h] [rbp-41h]
  unsigned __int64 v88[4]; // [rsp+98h] [rbp-39h] BYREF
  _OWORD v89[2]; // [rsp+B8h] [rbp-19h] BYREF
  int v90; // [rsp+D8h] [rbp+7h]

  v4 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v5 = *v4 - *(_QWORD *)&EventTraceGuid.Data1;
  if ( *v4 == *(_QWORD *)&EventTraceGuid.Data1 )
    v5 = v4[1] - *(_QWORD *)EventTraceGuid.Data4;
  if ( !v5 )
    return;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  UnbiasedTime /= 0x2710uLL;
  v6 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v8 = (_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::find(
                   (char *)this + 120,
                   v83,
                   v7);
  v80 = (const char *)*((_QWORD *)this + 16);
  v83[0] = *v8;
  v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v88[0] = 0LL;
  v81 = 0LL;
  SpookyHash::Hash128((char *)v9, 0x10uLL, &v81, v88);
  v10 = v81;
  v11 = *((_QWORD *)this + 18);
  v12 = *(_QWORD *)(v11 + 16 * (*((_QWORD *)this + 21) & v81) + 8);
  v13 = *((_QWORD *)this + 16);
  v14 = 0LL;
  if ( v12 != v13 )
  {
    while ( 1 )
    {
      v15 = *(_QWORD *)v9 - *(_QWORD *)(v12 + 16);
      if ( *(_QWORD *)v9 == *(_QWORD *)(v12 + 16) )
        v15 = *(_QWORD *)(v9 + 8) - *(_QWORD *)(v12 + 24);
      if ( !v15 )
        goto LABEL_34;
      if ( v12 == *(_QWORD *)(v11 + 16 * (*((_QWORD *)this + 21) & v81)) )
      {
        v13 = v12;
        break;
      }
      v12 = *(_QWORD *)(v12 + 8);
    }
  }
  if ( *((_QWORD *)this + 17) == 0x222222222222222LL )
    std::_Xlength_error("unordered_map/set too long");
  v81 = (unsigned __int64)this + 128;
  v82 = 0LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(120LL);
  v82 = v12;
  v88[0] = v9;
  ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID__UThrottleProducerInfo_Diagnostics_Microsoft___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
    v12 + 16,
    v88);
  v16 = *((_QWORD *)this + 17) + 1LL;
  if ( v16 < 0 )
    v17 = (float)(v16 & 1 | (unsigned int)((unsigned __int64)v16 >> 1))
        + (float)(v16 & 1 | (unsigned int)((unsigned __int64)v16 >> 1));
  else
    v17 = (float)(int)v16;
  v18 = *((_QWORD *)this + 22);
  if ( v18 < 0 )
  {
    v70 = *((_QWORD *)this + 22) & 1LL | ((unsigned __int64)v18 >> 1);
    v19 = (float)(int)v70 + (float)(int)v70;
  }
  else
  {
    v19 = (float)(int)v18;
  }
  if ( (float)(v17 / v19) > *(float *)v6 )
  {
    v71 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count((char *)this + 120);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
      (char *)this + 120,
      v71);
    v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
                       (char *)this + 120,
                       v88,
                       v12 + 16,
                       v10);
  }
  v20 = *(__int64 **)(v13 + 8);
  ++*((_QWORD *)this + 17);
  *(_QWORD *)v12 = v13;
  *(_QWORD *)(v12 + 8) = v20;
  *v20 = v12;
  *(_QWORD *)(v13 + 8) = v12;
  v21 = 2 * (*((_QWORD *)this + 21) & v10);
  v22 = *((_QWORD *)this + 18);
  v23 = *(_QWORD *)(v22 + 8 * v21);
  if ( v23 == *((_QWORD *)this + 16) )
  {
    *(_QWORD *)(v22 + 8 * v21) = v12;
    goto LABEL_33;
  }
  if ( v23 == v13 )
  {
    *(_QWORD *)(v22 + 8 * v21) = v12;
    goto LABEL_34;
  }
  if ( *(__int64 **)(v22 + 8 * v21 + 8) == v20 )
LABEL_33:
    *(_QWORD *)(v22 + 8 * v21 + 8) = v12;
LABEL_34:
  v36 = (unsigned __int64 *)(v12 + 32);
  if ( (const char *)v83[0] == v80 )
  {
    v55 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *, __int64))(*(_QWORD *)a2 + 144LL))(
            a2,
            v83,
            v14);
    v56 = *(_OWORD *)v55;
    v57 = *(_QWORD *)(v12 + 56);
    v58 = *(_QWORD *)(v55 + 8);
    v80 = (const char *)v58;
    if ( v58 > v57 )
    {
      v61 = 0x7FFFFFFFFFFFFFFELL;
      if ( v58 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlen_string();
      if ( (v58 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v62 = v57 >> 1;
        if ( v57 <= 0x7FFFFFFFFFFFFFFELL - (v57 >> 1) )
        {
          v61 = v58 | 7;
          if ( (v58 | 7) < v57 + v62 )
            v61 = v57 + v62;
        }
      }
      size_of = std::_Get_size_of_n<2>(v61 + 1);
      v64 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v81 = (unsigned __int64)v64;
      v65 = v80;
      *(_QWORD *)(v12 + 48) = v80;
      *(_QWORD *)(v12 + 56) = v61;
      v66 = 2LL * (_QWORD)v65;
      memcpy_0(v64, (const void *)v56, 2LL * (_QWORD)v65);
      v67 = v81;
      *(_WORD *)(v66 + v81) = 0;
      if ( v57 > 7 )
      {
        std::_Deallocate<16>(*v36, 2 * v57 + 2);
        v67 = v81;
      }
      *v36 = v67;
    }
    else
    {
      if ( v57 > 7 )
        v36 = (unsigned __int64 *)*v36;
      *(_QWORD *)(v12 + 48) = v58;
      v59 = 2 * v58;
      memmove_0(v36, (const void *)v56, 2 * v58);
      *(_WORD *)((char *)v36 + v59) = 0;
    }
    v60 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
    LOBYTE(v77) = 1;
    HIBYTE(v77) = *(_BYTE *)(v60 + 48);
    *(_WORD *)(v12 + 64) = v77;
  }
  *(_QWORD *)(v12 + 112) = UnbiasedTime;
  v37 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, unsigned __int64 *, __int64))(*(_QWORD *)a2 + 152LL))(
                    a2,
                    v88,
                    v14);
  v38 = *(const char **)(v12 + 88);
  v80 = *(const char **)(v12 + 96);
  if ( v38 != v80 )
  {
    do
    {
      v84 = 0LL;
      v85 = 0LL;
      v86 = 0LL;
      v39 = v38;
      if ( *((_QWORD *)v38 + 3) > 7uLL )
        v39 = *(const char **)v38;
      std::wstring::_Construct<2,wchar_t const *>(&v84, v39, *((_QWORD *)v38 + 2));
      v87 = *((_DWORD *)v38 + 8);
      v40 = v37;
      if ( v37[3] > 7uLL )
        v40 = (_QWORD *)*v37;
      v41 = &v84;
      if ( v86 > 7 )
        v41 = (__int128 *)v84;
      if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v41, v85, v40, v37[2]) || (v42 = 1, !v87) )
        v42 = 0;
      std::wstring::_Tidy_deallocate(&v84);
      if ( v42 )
        break;
      v38 += 40;
    }
    while ( v38 != v80 );
    v6 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  }
  v43 = 0LL;
  if ( v38 == *(const char **)(v12 + 96) )
  {
    memset(v89, 0, sizeof(v89));
    v52 = v37[2];
    if ( v37[3] > 7uLL )
      v37 = (_QWORD *)*v37;
    std::wstring::_Construct<2,wchar_t const *>(v89, v37, v52);
    v53 = 1;
    v90 = 1;
    v54 = *(_QWORD *)(v12 + 88);
    if ( (_OWORD *)v54 != v89 )
    {
      std::wstring::_Tidy_deallocate(*(_QWORD *)(v12 + 88));
      std::wstring::_Take_contents(v54, v89);
      v53 = v90;
    }
    *(_DWORD *)(v54 + 32) = v53;
    std::wstring::_Tidy_deallocate(v89);
  }
  else
  {
    ++*((_DWORD *)v38 + 8);
    v43 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)&v38[-*(_QWORD *)(v12 + 88)] >> 3);
  }
  linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(*(_DWORD *)(v12 + 80));
  *(_DWORD *)(v12 + 80) = linear_congruential;
  v45 = (unsigned int)(unsigned __int16)linear_congruential + 1;
  v46 = *(_QWORD *)(v12 + 88);
  if ( v43 < v47 * ((*(_QWORD *)(v12 + 96) - v46) >> 3) - 1 )
  {
    v48 = *(_QWORD *)(v12 + 88);
    v49 = 40 * v43;
    do
    {
      if ( (v45 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v12 + 76) + 16 * *(_DWORD *)(v49 + v48 + 32))) >> 20 < *(unsigned int *)(v49 + v48 + 72) )
        break;
      std::pair<std::string,unsigned long>::swap(v46 + v49, v46 + v49 + 40);
      ++v43;
      v49 = v50 + 40;
      v46 = *(_QWORD *)(v12 + 88);
      v48 = v46;
    }
    while ( v43 < v51 * ((*(_QWORD *)(v12 + 96) - v46) >> 3) - 1 );
  }
  ++*(_DWORD *)(v12 + 72);
  std::wstring::_Tidy_deallocate(v88);
  v25 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656);
  LOBYTE(v27) = *((_BYTE *)this + 880);
  if ( (v25 != 0) != (_BYTE)v27 )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
    {
      v78 = v25 != 0;
      LOBYTE(v77) = v74;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v72,
        (__int64)&unk_180425C74,
        v73,
        v74,
        (__int64)&v77,
        (__int64)&v78);
    }
    if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
      Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow((Microsoft::Diagnostics::ThrottleMonitor **)this);
    *((_QWORD *)this + 24) = 0LL;
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *((_BYTE *)this + 880) = v25 != 0;
  }
  if ( v25 )
  {
    v28 = *((_QWORD *)a2 + 34);
    if ( v28 )
      goto LABEL_25;
    v28 = *((_QWORD *)a2 + 33) / 0x2710uLL;
  }
  else
  {
    v28 = UnbiasedTime;
  }
  if ( !v28 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v80 = "AddTrigger";
      v83[0] = "timestampForThrottleMillis != 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v24,
        (unsigned int)&unk_180425C39,
        v26,
        v27,
        (__int64)v83,
        (__int64)&v80);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v75);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
LABEL_25:
  v29 = (struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v30 = Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(this, v29, v28);
  v31 = 0;
  v32 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
  v33 = this;
  if ( this != v6 )
  {
    v34 = v32;
    do
    {
      v35 = v31 + 1;
      if ( *(_QWORD *)v33 <= v34 )
        v35 = v31;
      v31 = v35;
      v33 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v33 + 24);
    }
    while ( v33 != v6 );
  }
  if ( v30 )
  {
    v68 = UnbiasedTime;
    if ( UnbiasedTime - *((_QWORD *)this + 23) >= 0x1388 )
    {
      v69 = (_QWORD *)*((_QWORD *)this + 16);
LABEL_78:
      v69 = (_QWORD *)*v69;
      while ( v69 != *((_QWORD **)this + 16) )
      {
        if ( v68 - v69[14] < 0x1388 )
        {
          if ( !v31 )
          {
            Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)(v69 + 9));
            v68 = UnbiasedTime;
          }
          goto LABEL_78;
        }
        v69 = (_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Unchecked_erase(
                          v6,
                          v69);
        v68 = UnbiasedTime;
      }
      *((_QWORD *)this + 23) = v68;
    }
  }
}
