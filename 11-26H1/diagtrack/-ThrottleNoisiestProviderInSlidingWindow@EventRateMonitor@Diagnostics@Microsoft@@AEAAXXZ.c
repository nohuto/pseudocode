/*
 * XREFs of ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18002F8F0 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18002F144 (-ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U_GUID@@V-$all.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18002F20C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonito.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18002F284 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18002F3E4 (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F448 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18002F634 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180031BDC (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U4@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@466664@Z @ 0x1800DF484 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapper.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180114548 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x18012D3A0 (--$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18015B4CC (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18018B36C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(
        Microsoft::Diagnostics::ThrottleMonitor **this)
{
  unsigned int v2; // r12d
  unsigned int v3; // eax
  Microsoft::Diagnostics::AriaTenant *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  Microsoft::Diagnostics::ThrottleMonitor **v7; // r15
  __int64 v8; // r13
  __int64 i; // rbx
  unsigned int v10; // edi
  __int64 j; // rax
  __int64 v12; // rax
  Microsoft::Diagnostics::AriaTenant *v13; // r15
  __int64 *v14; // rbx
  struct _GUID *v15; // rsi
  __int64 *v16; // rdi
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char *v23; // r8
  int v24; // eax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 *v26; // rcx
  __int64 **v27; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  __int64 v30; // rcx
  const char *v31; // rax
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rcx
  const char *v35; // rax
  __int64 *v36; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int v39; // [rsp+28h] [rbp-E0h]
  char v40; // [rsp+88h] [rbp-80h] BYREF
  char v41; // [rsp+89h] [rbp-7Fh] BYREF
  const char *v42; // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::AriaTenant *v43; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v44; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-60h] BYREF
  int v46; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v47; // [rsp+BCh] [rbp-4Ch] BYREF
  int v48; // [rsp+C0h] [rbp-48h] BYREF
  int v49; // [rsp+C4h] [rbp-44h] BYREF
  const char *v50; // [rsp+C8h] [rbp-40h] BYREF
  int v51[4]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v52; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-18h]
  __int64 v54[3]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v55; // [rsp+110h] [rbp+8h] BYREF
  __int64 v56; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v57; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v58[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v59[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v60[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v61[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v62[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v63[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v64[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v65[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v66[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v67[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v68[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _GUID v69; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v70[4]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v71[928]; // [rsp+228h] [rbp+120h] BYREF
  char v72[120]; // [rsp+5C8h] [rbp+4C0h] BYREF
  char v73[80]; // [rsp+640h] [rbp+538h] BYREF
  _BYTE v74[56]; // [rsp+690h] [rbp+588h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+700h] [rbp+5F8h]

  v45 = *(_OWORD *)&off_180390BF8;
  v2 = 0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v45) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v30,
        &unk_180425BFD);
  }
  else
  {
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(this + 26);
    v4 = (Microsoft::Diagnostics::AriaTenant *)v3;
    v44 = v3;
    *(_OWORD *)v51 = 0LL;
    v5 = std::_Allocate<16,std::_Default_allocate_traits>(144LL);
    *(_QWORD *)v5 = v5;
    *(_QWORD *)(v5 + 8) = v5;
    *(_QWORD *)(v5 + 16) = v5;
    *(_WORD *)(v5 + 24) = 257;
    *(_QWORD *)v51 = v5;
    v6 = (unsigned int)v4;
    v43 = v4;
    v7 = this;
    v8 = 5LL;
    do
    {
      if ( (unsigned __int64)*v7 > v6 )
      {
        v69 = GUID_NULL;
        for ( i = *(_QWORD *)v7[1]; !*(_BYTE *)(i + 25); i = j )
        {
          if ( *(_DWORD *)(i + 44) > v2 )
          {
            v10 = *(_DWORD *)(i + 44);
            if ( v10 > (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(this + 54)
              && !Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                    this[111],
                    (const struct _GUID *)(i + 28)) )
            {
              v69 = *(struct _GUID *)(i + 28);
              v2 = *(_DWORD *)(i + 44);
            }
          }
          if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 25LL) )
          {
            for ( j = *(_QWORD *)(i + 8); !*(_BYTE *)(j + 25) && i == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
              i = j;
          }
          else
          {
            j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min();
          }
        }
        v12 = *(_QWORD *)&v69.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v69.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v12 = *(_QWORD *)v69.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v12 )
        {
          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
            this + 15,
            v58,
            &v69);
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Emplace<_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>((int)v51);
          *(_QWORD *)(v45 + 136) += v2;
        }
        v2 = 0;
        v6 = (unsigned __int64)v43;
      }
      v7 += 3;
      --v8;
    }
    while ( v8 );
    v13 = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL) )
    {
      v43 = 0LL;
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v45 = *(_OWORD *)&off_180390C58;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v45, &v43) >= 0 )
        v13 = v43;
    }
    v52 = 0LL;
    v53 = 0LL;
    v14 = **(__int64 ***)v51;
    while ( !*((_BYTE *)v14 + 25) )
    {
      v15 = (struct _GUID *)(v14 + 4);
      std::wstring::wstring(v70);
      if ( v13 )
      {
        v69 = *v15;
        if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v13, &v69) )
          std::wstring::assign(v70, L"P-ARIA");
      }
      v16 = v14 + 6;
      v59[0] = L"ProducerThrottled_Event_Rate_0";
      v59[1] = std::_WChar_traits<wchar_t>::length(L"ProducerThrottled_Event_Rate_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v71,
        (unsigned int)v59,
        0x1000000,
        0,
        0,
        0,
        0);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)(v14 + 11), v54);
      if ( 0xCCCCCCCCCCCCCCCDuLL * ((v54[1] - v54[0]) >> 3) <= 2 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v42 = "ThrottleNoisiestProviderInSlidingWindow";
          v50 = "topEventList.size() > 2";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            -858993459,
            (unsigned int)&unk_180425BC2,
            v17,
            v18,
            (__int64)&v50,
            (__int64)&v42);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      LOBYTE(v17) = 1;
      v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v69, v14 + 4, v17);
      v60[0] = L"ProviderId";
      v60[1] = std::_WChar_traits<wchar_t>::length(L"ProviderId", v20, v21, v19);
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v71, v74, v60, v22);
      std::wstring::_Tidy_deallocate(&v69);
      v61[0] = L"ProviderName";
      v61[1] = std::_WChar_traits<wchar_t>::length(L"ProviderName");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v71, v74, v61, v14 + 6);
      v61[2] = L"Hit";
      v61[3] = std::_WChar_traits<wchar_t>::length(L"Hit");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v71, (unsigned int)v74);
      v62[0] = L"EstTopEvent1Name";
      v62[1] = std::_WChar_traits<wchar_t>::length(L"EstTopEvent1Name");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v71, v74, v62, v54[0]);
      v63[0] = L"EstTopEvent1Count";
      v63[1] = std::_WChar_traits<wchar_t>::length(L"EstTopEvent1Count");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v71, v74, v63, v54[0] + 32);
      v64[0] = L"EstTopEvent2Name";
      v64[1] = std::_WChar_traits<wchar_t>::length(L"EstTopEvent2Name");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v71, v74, v64, v54[0] + 40);
      v65[0] = L"EstTopEvent2Count";
      v65[1] = std::_WChar_traits<wchar_t>::length(L"EstTopEvent2Count");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v71, v74, v65, v54[0] + 72);
      LODWORD(v42) = *((_DWORD *)v14 + 22);
      v66[0] = L"EstSeenCount";
      v66[1] = std::_WChar_traits<wchar_t>::length(L"EstSeenCount");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v71, v74, v66, &v42);
      v67[0] = L"EventRateThreshold";
      v67[1] = std::_WChar_traits<wchar_t>::length(L"EventRateThreshold");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v71, v74, v67, &v44);
      LODWORD(v42) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(this + 54);
      v68[0] = L"EventPerProviderThreshold";
      v68[1] = std::_WChar_traits<wchar_t>::length(L"EventPerProviderThreshold");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v71, v74, v68, &v42);
      v58[0] = L"IKey";
      v58[1] = std::_WChar_traits<wchar_t>::length(L"IKey");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v71, v74, v58, v70);
      v40 = 0;
      LODWORD(v42) = 0;
      v23 = &v40;
      do
      {
        if ( (unsigned __int8)*v23 >= 2uLL )
        {
          std::_Xout_of_range("invalid bitset position");
          __debugbreak();
          JUMPOUT(0x180030BA3LL);
        }
        *((_DWORD *)&v42 + ((unsigned __int64)(unsigned __int8)*v23 >> 5)) |= 1 << (*v23 & 0x1F);
        ++v23;
      }
      while ( v23 != &v41 );
      v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v71);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
          (const char *)(unsigned int)v24,
          v39);
      if ( (unsigned int)dword_1804793B8 > 4
        && (qword_1804793C8 & 0x800000) != 0
        && (qword_1804793D0 & 0x800000) == qword_1804793D0 )
      {
        v31 = (const char *)v70;
        if ( v70[3] > 7uLL )
          v31 = (const char *)v70[0];
        v50 = v31;
        v46 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(this + 54);
        v47 = v44;
        v48 = *((_DWORD *)v14 + 22);
        v34 = v54[0];
        v49 = *(_DWORD *)(v54[0] + 72);
        v35 = (const char *)(v54[0] + 40);
        if ( *(_QWORD *)(v54[0] + 64) > 7uLL )
          v35 = *(const char **)v35;
        v42 = v35;
        LODWORD(v43) = *(_DWORD *)(v54[0] + 32);
        if ( *(_QWORD *)(v54[0] + 24) > 7uLL )
          v34 = *(_QWORD *)v54[0];
        v55 = v34;
        v56 = v14[17];
        v36 = v14 + 6;
        if ( (unsigned __int64)v14[9] > 7 )
          v36 = (__int64 *)*v16;
        v57 = v36;
        *(_QWORD *)&v69.Data1 = v14 + 4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
          v34,
          (unsigned int)&unk_180425AD9,
          v32,
          v33,
          (__int64)&v69,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v49,
          (__int64)&v48,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v50);
      }
      if ( *((_QWORD *)&v52 + 1) == v53 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>(&v52, *((_QWORD *)&v52 + 1), v14 + 4);
      }
      else
      {
        **((_OWORD **)&v52 + 1) = *v15;
        *((_QWORD *)&v52 + 1) += 16LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
      {
        UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v26 = v14 + 6;
        if ( (unsigned __int64)v14[9] > 7 )
          v26 = (__int64 *)*v16;
        *(_QWORD *)&v45 = v26;
        *((_QWORD *)&v45 + 1) = v14[8];
        Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled((__int64)UsageAnalyzer, &v45);
      }
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(v54);
      std::wstring::_Tidy_deallocate(v73);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v72);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v71);
      std::wstring::_Tidy_deallocate(v70);
      v27 = (__int64 **)v14[2];
      if ( *((_BYTE *)v27 + 25) )
      {
        for ( k = (__int64 *)v14[1]; !*((_BYTE *)k + 25) && v14 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v14 = k;
        v14 = k;
      }
      else
      {
        v14 = (__int64 *)v14[2];
        for ( m = *v27; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v14 = m;
      }
    }
    Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(this[111], (__int64 *)&v52);
    if ( (_QWORD)v52 )
    {
      std::_Deallocate<16>(v52, (v53 - v52) & 0xFFFFFFFFFFFFFFF0uLL);
      v52 = 0LL;
      v53 = 0LL;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
      (__int64)v51,
      (__int64)v51,
      *(__int64 **)(*(_QWORD *)v51 + 8LL));
    std::_Deallocate<16>(*(_QWORD *)v51, 144LL);
  }
}
