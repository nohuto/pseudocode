/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003776C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18002FF4C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180038FDC (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180039E9C (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lambda_1_--operator().c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18003A444 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003AD58 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18003B320 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B660 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 *     ??$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18003B7E4 (--$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@U_GUID@.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003BC34 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800B1E30 (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180131E58 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x18016AD30 (-ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??$emplace_back@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1802B56F8 (--$emplace_back@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x1802B59CC (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 *     ?ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K1@Z @ 0x1802B5F30 (-ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r12
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  ULONGLONG TickCount64; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  DWORD v10; // ecx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  const char *v13; // r9
  char *v14; // r15
  _QWORD *i; // rax
  __int64 v16; // rdi
  const char *v17; // r9
  __int128 v18; // rax
  std::_Ref_count_base *v19; // rcx
  volatile signed __int32 *v20; // rdi
  Microsoft::Diagnostics::ScenarioCounterStorage *v21; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rdi
  volatile signed __int32 *v27; // r14
  std::_Ref_count_base *v28; // rsi
  volatile signed __int32 *v29; // rdi
  __int64 v30; // rcx
  int v31; // esi
  __int64 *v32; // rax
  std::_Ref_count_base *v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rax
  const void *v39; // rax
  __int64 *v40; // rcx
  __int64 *v41; // rsi
  __int64 *v42; // rdi
  const void *v43; // r12
  char v44; // cl
  __int64 *v45; // rax
  __int64 **v46; // rsi
  __int64 CountersFromRegistry; // rax
  bool v48; // di
  __int64 *NewInFlightScenario; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *v50; // rdi
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // rdi
  unsigned __int64 InflightScenarioLowerBoundMemorySizeEstimate; // rsi
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rdi
  Microsoft::Diagnostics::UsageAnalyzer *v58; // rax
  int v59; // eax
  std::_Ref_count_base *v60[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v61; // [rsp+50h] [rbp-B0h] BYREF
  char v62; // [rsp+60h] [rbp-A0h] BYREF
  char v63; // [rsp+61h] [rbp-9Fh] BYREF
  char v64; // [rsp+62h] [rbp-9Eh] BYREF
  char v65; // [rsp+63h] [rbp-9Dh] BYREF
  DWORD v66; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v67; // [rsp+68h] [rbp-98h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v69; // [rsp+78h] [rbp-88h]
  char *v70; // [rsp+80h] [rbp-80h] BYREF
  char *v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  __int128 v73; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v74[6]; // [rsp+A8h] [rbp-58h] BYREF
  char v75; // [rsp+D8h] [rbp-28h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v77; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v78; // [rsp+F0h] [rbp-10h]
  char *v79; // [rsp+F8h] [rbp-8h]
  _QWORD v80[5]; // [rsp+100h] [rbp+0h] BYREF
  char v81; // [rsp+128h] [rbp+28h]
  __int64 *v82; // [rsp+130h] [rbp+30h] BYREF
  char v83; // [rsp+140h] [rbp+40h] BYREF
  std::_Ref_count_base *v84; // [rsp+148h] [rbp+48h]
  char v85; // [rsp+150h] [rbp+50h] BYREF
  std::_Ref_count_base *v86; // [rsp+158h] [rbp+58h]
  char v87; // [rsp+160h] [rbp+60h] BYREF
  std::_Ref_count_base *v88; // [rsp+168h] [rbp+68h]
  char *v89; // [rsp+170h] [rbp+70h]
  char v90; // [rsp+178h] [rbp+78h]
  char v91[16]; // [rsp+180h] [rbp+80h] BYREF
  char v92[28]; // [rsp+190h] [rbp+90h] BYREF
  int v93; // [rsp+1ACh] [rbp+ACh]
  char v94[56]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v95[1128]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+5D8h]

  v69 = a3;
  v3 = a2;
  v78 = a2;
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v6,
    (char *)UsageAnalyzer + 200,
    (char *)UsageAnalyzer + 284);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v7,
    (char *)UsageAnalyzer + 848,
    (char *)UsageAnalyzer + 932);
  if ( (*(_BYTE *)(*v3 + 696LL) & 8) != 0 && (*(_BYTE *)(*v3 + 697LL) & 0x10) == 0 )
  {
    v50 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v51,
      (char *)v50 + 200,
      (char *)v50 + 288);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v52,
      (char *)v50 + 848,
      (char *)v50 + 936);
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 20) > 0x36EE80 )
  {
    *((_QWORD *)this + 20) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 41);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 46);
    v53 = *((_QWORD *)this + 43);
    if ( v53 != *((_QWORD *)this + 44) )
      *((_QWORD *)this + 44) = v53;
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(ScenarioManager, &v70, *v3);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v10 )
    v10 = 1;
  v66 = v10;
  std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
    v70,
    v71,
    &v66);
  if ( (*(_BYTE *)(*v3 + 697LL) & 0x10) != 0 )
  {
    v12 = 0LL;
  }
  else
  {
    v11 = 1LL;
    if ( (unsigned __int64)((v71 - v70) >> 4) > 1 )
      v11 = (v71 - v70) >> 4;
    v12 = *(_QWORD *)(*v3 + 920LL) / v11;
  }
  v77 = v12;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v14 = v70;
  v79 = v71;
  if ( v70 != v71 )
  {
    while ( 1 )
    {
      *(_OWORD *)v60 = 0LL;
      v74[0] = v14;
      v74[1] = v60;
      v74[2] = v3;
      v74[3] = &v70;
      v74[4] = &CurrentThreadCycleTime;
      v74[5] = &v77;
      v75 = 1;
      for ( i = (_QWORD *)*((_QWORD *)this + 43); i != *((_QWORD **)this + 44); i += 2 )
      {
        v30 = *i - *(_QWORD *)v14;
        if ( *i == *(_QWORD *)v14 )
          v30 = i[1] - *((_QWORD *)v14 + 1);
        if ( !v30 )
        {
          v75 = 0;
          Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v74);
LABEL_49:
          if ( !v60[1] )
            goto LABEL_43;
LABEL_50:
          std::_Ref_count_base::_Decref(v60[1]);
          goto LABEL_43;
        }
      }
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v13);
      v16 = xmmword_180488310;
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(xmmword_180488310 + 640) + 32LL))(
                       *(_QWORD *)(xmmword_180488310 + 640),
                       &v62,
                       v14) )
      {
        v18 = 0uLL;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int128 *, char *))(**(_QWORD **)(v16 + 640) + 8LL))(
          *(_QWORD *)(v16 + 640),
          &v73,
          v14);
        v18 = v73;
      }
      v73 = 0LL;
      v19 = v60[1];
      *(_OWORD *)v60 = v18;
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
        v20 = (volatile signed __int32 *)*((_QWORD *)&v73 + 1);
        if ( *((_QWORD *)&v73 + 1) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 8LL), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
            if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
          }
        }
      }
      if ( !v60[0] )
      {
        v80[0] = L"MatchEngine_FailedToLoadMatchingScenario";
        v80[1] = std::_WChar_traits<wchar_t>::length(L"MatchEngine_FailedToLoadMatchingScenario");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v95,
          (unsigned int)v80,
          0x1000000,
          0,
          0,
          0,
          0);
        v80[2] = L"ScenarioId";
        v80[3] = std::_WChar_traits<wchar_t>::length(L"ScenarioId");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v95);
        v61 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &SystemTimeAsFileTime,
          (__int64)&v61);
        v59 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v95);
        if ( v59 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v59);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v95);
        v75 = 0;
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v74);
        goto LABEL_49;
      }
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x61,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v17);
      v21 = xmmword_180488360;
      v22 = v60[0];
      if ( !(*(unsigned __int8 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v60[0] + 296LL))(v60[0])
        || Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v21, v22) )
      {
        break;
      }
LABEL_89:
      if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v21, v60[0]) )
      {
        v75 = 0;
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v74);
        if ( v60[1] )
          goto LABEL_50;
        goto LABEL_43;
      }
LABEL_25:
      v61 = 0LL;
      Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, v60[0]);
      if ( !*(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v60[0] + 304LL))(
                        v60[0],
                        &v63) )
      {
        Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)v3, v69, v60);
        NewInFlightScenario = (__int64 *)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                           (_DWORD)this,
                                           (unsigned int)&v83,
                                           (_DWORD)v3,
                                           (_DWORD)v69,
                                           (__int64)v60);
        v26 = *NewInFlightScenario;
        v27 = (volatile signed __int32 *)NewInFlightScenario[1];
        *NewInFlightScenario = 0LL;
        NewInFlightScenario[1] = 0LL;
        v33 = v84;
LABEL_81:
        *((_QWORD *)&v61 + 1) = v27;
        *(_QWORD *)&v61 = v26;
        if ( v33 )
          std::_Ref_count_base::_Decref(v33);
        goto LABEL_32;
      }
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v60[0] + 304LL))(
                       v60[0],
                       &v64) != 2 )
      {
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v60[0] + 304LL))(
                         v60[0],
                         &v65) != 1 )
          goto LABEL_56;
        v31 = (int)v69;
        if ( Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)v3, v69, v60) )
          goto LABEL_56;
        v32 = (__int64 *)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                           (_DWORD)this,
                           (unsigned int)&v87,
                           (_DWORD)v3,
                           v31,
                           (__int64)v60);
        v26 = *v32;
        v27 = (volatile signed __int32 *)v32[1];
        *v32 = 0LL;
        v32[1] = 0LL;
        v33 = v88;
        goto LABEL_81;
      }
      v25 = (__int64 *)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                         (_DWORD)this,
                         (unsigned int)&v85,
                         (_DWORD)v3,
                         (_DWORD)v69,
                         (__int64)v60);
      v26 = *v25;
      v27 = (volatile signed __int32 *)v25[1];
      *v25 = 0LL;
      v25[1] = 0LL;
      *(_QWORD *)&v61 = v26;
      *((_QWORD *)&v61 + 1) = v27;
      v28 = v86;
      if ( v86 && _InterlockedExchangeAdd((volatile signed __int32 *)v86 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(std::_Ref_count_base *))v28)(v28);
        std::_Ref_count_base::_Decwref(v28);
      }
      if ( v26 )
      {
LABEL_55:
        v89 = (char *)this + 80;
        std::_Mutex_base::lock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
        v90 = 1;
        v34 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v60[0] + 72LL))(v60[0]);
        v35 = (_QWORD *)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                          (char *)this + 176,
                          v91,
                          v34);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
          *v35 + 48LL,
          &v61);
        v36 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v37 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v60[0] + 72LL))(v60[0]);
        v38 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                (char *)this + 176,
                v92,
                v37);
        Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioCount(
          v36,
          v60[0],
          (__int64)(*(_QWORD *)(*(_QWORD *)v38 + 56LL) - *(_QWORD *)(*(_QWORD *)v38 + 48LL)) >> 4);
        _Mtx_unlock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
LABEL_56:
        v27 = (volatile signed __int32 *)*((_QWORD *)&v61 + 1);
        goto LABEL_33;
      }
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)v3, v69, v60);
LABEL_32:
      if ( v26 )
        goto LABEL_55;
LABEL_33:
      if ( (*(unsigned __int8 (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v60[0] + 168LL))(v60[0], 0LL) )
      {
        v54 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        InflightScenarioLowerBoundMemorySizeEstimate = Microsoft::Diagnostics::MatchEngine::GetInflightScenarioLowerBoundMemorySizeEstimate(
                                                         this,
                                                         v60[0]);
        v56 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        v57 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(v54, v56);
        v58 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioMemoryUsage(
          v58,
          v60[0],
          InflightScenarioLowerBoundMemorySizeEstimate,
          v57);
      }
      if ( v27 )
      {
        if ( _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
          if ( !_InterlockedDecrement(v27 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
        }
      }
      v75 = 0;
      Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v74);
      v29 = (volatile signed __int32 *)v60[1];
      if ( v60[1] )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v60[1] + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
          if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
        }
      }
LABEL_43:
      v14 += 16;
      if ( v14 == v79 )
      {
        v14 = v70;
        goto LABEL_77;
      }
    }
    LOBYTE(v23) = -3;
    v66 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v22
                                                                                                  + 184LL))(
            v22,
            v23);
    if ( v66 == -1 )
      goto LABEL_25;
    LOBYTE(v24) = -4;
    v67 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v22
                                                                                                  + 184LL))(
            v22,
            v24);
    if ( v67 == -1 )
      goto LABEL_25;
    v80[4] = (char *)v21 + 8;
    std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)v21 + 8));
    v81 = 1;
    v39 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v22 + 72LL))(v22);
    *(_QWORD *)&v61 = v39;
    v40 = (__int64 *)*((_QWORD *)v21 + 11);
    v41 = (__int64 *)v40[1];
    v93 = 0;
    v42 = v40;
    if ( !*((_BYTE *)v41 + 25) )
    {
      v43 = v39;
      do
      {
        if ( memcmp_0(v41 + 4, v43, 0x10uLL) < 0 )
        {
          v44 = 1;
        }
        else
        {
          v44 = 0;
          v42 = v41;
        }
        v45 = v41 + 2;
        if ( !v44 )
          v45 = v41;
        v41 = (__int64 *)*v45;
      }
      while ( !*(_BYTE *)(*v45 + 25) );
      v3 = v78;
      v39 = (const void *)v61;
    }
    if ( *((_BYTE *)v42 + 25) )
    {
      v46 = (__int64 **)((char *)v21 + 88);
    }
    else
    {
      v46 = (__int64 **)((char *)v21 + 88);
      if ( memcmp_0(v39, v42 + 4, 0x10uLL) >= 0 && v42 != *v46 )
      {
LABEL_69:
        v48 = *((_DWORD *)v42 + 12) < v66 || *((_DWORD *)v42 + 14) < v67;
        _Mtx_unlock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)v21 + 8));
        if ( v48 )
          goto LABEL_25;
        goto LABEL_89;
      }
    }
    CountersFromRegistry = Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(v21, v94, v61);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Emplace<_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
      v46,
      &v82,
      v61,
      CountersFromRegistry);
    v42 = v82;
    goto LABEL_69;
  }
LABEL_77:
  if ( v14 )
    std::_Deallocate<16>(v14, (v72 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF0uLL);
}
