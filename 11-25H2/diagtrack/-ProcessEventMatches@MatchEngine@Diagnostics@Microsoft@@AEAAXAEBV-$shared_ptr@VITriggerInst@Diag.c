/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003F8A0 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180037200 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003CA40 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18003D3C0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180048A4C (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lambda_1_--operator().c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800B67CC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6D14 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6EE0 (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800EED98 (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18010D2D0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18010D560 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18010D6FC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180112120 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x180126008 (-ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B764 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180278950 (--$_Emplace_reallocate@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x180278E98 (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 *     ?ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K1@Z @ 0x1802793C8 (-ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        _BYTE **a2,
        __int64 a3,
        const char *a4)
{
  int v4; // r13d
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  ULONGLONG TickCount64; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  DWORD v15; // ecx
  unsigned __int64 v16; // rax
  struct _GUID *v17; // r15
  _QWORD *v18; // rdx
  _QWORD *i; // rax
  __int64 v20; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *v21; // rdi
  std::_Ref_count_base *v22; // rax
  std::_Ref_count_base *v23; // rdx
  std::_Ref_count_base *v24; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rdi
  __int64 v26; // rax
  std::_Ref_count_base *v27; // rdi
  std::_Ref_count_base *v28; // rcx
  __int64 *NewInFlightScenario; // rax
  std::_Ref_count_base *v31; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer *v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  int v37; // eax
  __int64 *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // rdi
  unsigned __int64 InflightScenarioLowerBoundMemorySizeEstimate; // rsi
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v56; // rax
  std::_Ref_count_base *v57[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v58; // [rsp+50h] [rbp-B0h] BYREF
  char v59; // [rsp+51h] [rbp-AFh] BYREF
  char v60[6]; // [rsp+52h] [rbp-AEh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID *v63; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *v64; // [rsp+78h] [rbp-88h]
  std::_Ref_count_base *v65[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v66[6]; // [rsp+98h] [rbp-68h] BYREF
  char v67; // [rsp+C8h] [rbp-38h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v69; // [rsp+D8h] [rbp-28h] BYREF
  struct _GUID *v70; // [rsp+E0h] [rbp-20h]
  __int128 v71; // [rsp+F0h] [rbp-10h]
  __int128 v72; // [rsp+100h] [rbp+0h]
  char v73; // [rsp+110h] [rbp+10h] BYREF
  std::_Ref_count_base *v74; // [rsp+118h] [rbp+18h]
  char v75; // [rsp+120h] [rbp+20h] BYREF
  std::_Ref_count_base *v76; // [rsp+128h] [rbp+28h]
  char v77; // [rsp+130h] [rbp+30h] BYREF
  std::_Ref_count_base *v78; // [rsp+138h] [rbp+38h]
  _BYTE v79[16]; // [rsp+140h] [rbp+40h] BYREF
  char v80[16]; // [rsp+150h] [rbp+50h] BYREF
  char v81[16]; // [rsp+160h] [rbp+60h] BYREF
  int v82[282]; // [rsp+170h] [rbp+70h] BYREF
  int v83; // [rsp+5D8h] [rbp+4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+558h]

  v4 = a3;
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    a3,
                    a4);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v8,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 232),
    (_DWORD *)UsageAnalyzer + 67);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v9,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 688),
    (_DWORD *)UsageAnalyzer + 181);
  if ( ((*a2)[696] & 8) != 0 && ((*a2)[697] & 0x10) == 0 )
  {
    v32 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v10,
            v11,
            v12);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v33,
      (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v32 + 232),
      (_DWORD *)v32 + 68);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v34,
      (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v32 + 688),
      (_DWORD *)v32 + 182);
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 8) > 0x36EE80 )
  {
    *((_QWORD *)this + 8) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 23);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 28);
    v35 = *((_QWORD *)this + 25);
    if ( v35 != *((_QWORD *)this + 26) )
      *((_QWORD *)this + 26) = v35;
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger((__int64)ScenarioManager, &v63, *a2);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v15 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v15 )
    v15 = 1;
  SystemTimeAsFileTime.dwLowDateTime = v15;
  std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
    v63,
    v64,
    &SystemTimeAsFileTime);
  if ( ((*a2)[697] & 0x10) != 0 )
  {
    v16 = 0LL;
  }
  else
  {
    v36 = 1LL;
    if ( (unsigned __int64)(v64 - v63) > 1 )
      v36 = v64 - v63;
    v16 = *((_QWORD *)*a2 + 115) / v36;
  }
  v69 = v16;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v17 = v63;
  v70 = v64;
  if ( v63 != v64 )
  {
    while ( 1 )
    {
      *(_OWORD *)v57 = 0LL;
      v66[0] = v17;
      v66[1] = v57;
      v66[2] = a2;
      v66[3] = &v63;
      v66[4] = &CurrentThreadCycleTime;
      v66[5] = &v69;
      v67 = 1;
      v18 = (_QWORD *)*((_QWORD *)this + 26);
      for ( i = (_QWORD *)*((_QWORD *)this + 25); i != v18; i += 2 )
      {
        v20 = *i - *(_QWORD *)&v17->Data1;
        if ( *i == *(_QWORD *)&v17->Data1 )
          v20 = i[1] - *(_QWORD *)v17->Data4;
        if ( !v20 )
          break;
      }
      if ( i != v18 )
      {
LABEL_57:
        v67 = 0;
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v66);
        goto LABEL_54;
      }
      v21 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(v21, v17) )
      {
        (*(void (__fastcall **)(_QWORD, std::_Ref_count_base **, struct _GUID *))(**((_QWORD **)v21 + 68) + 8LL))(
          *((_QWORD *)v21 + 68),
          v65,
          v17);
        v22 = v65[0];
        v23 = v65[1];
      }
      else
      {
        v23 = 0LL;
        v22 = 0LL;
      }
      *(_OWORD *)v65 = 0LL;
      v57[0] = v22;
      v24 = v57[1];
      v57[1] = v23;
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
        if ( v65[1] )
          std::_Ref_count_base::_Decref(v65[1]);
      }
      if ( !v57[0] )
      {
        *(_QWORD *)&v71 = L"MatchEngine_FailedToLoadMatchingScenario";
        *((_QWORD *)&v71 + 1) = 40LL;
        *(_OWORD *)v62 = v71;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v82,
          (unsigned int)v62,
          0x1000000,
          0,
          0,
          0,
          0);
        *(_QWORD *)&v72 = L"ScenarioId";
        *((_QWORD *)&v72 + 1) = 10LL;
        *(_OWORD *)v62 = v72;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v82, (int)&v83);
        *(_OWORD *)v62 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &SystemTimeAsFileTime,
          v62);
        v37 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v82);
        if ( v37 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v37);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v82);
        v67 = 0;
        Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v66);
LABEL_54:
        if ( !v57[1] )
          goto LABEL_35;
        goto LABEL_34;
      }
      ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
              ScenarioCounterStorage,
              v57[0])
        && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(ScenarioCounterStorage, v57[0]) )
      {
        goto LABEL_57;
      }
      *(_OWORD *)v62 = 0LL;
      Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, v57[0]);
      if ( !*(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v57[0] + 304LL))(
                        v57[0],
                        &v58) )
        break;
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v57[0] + 304LL))(
                       v57[0],
                       &v59) != 2 )
      {
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v57[0] + 304LL))(
                         v57[0],
                         v60) != 1
          || (unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this) )
        {
          goto LABEL_29;
        }
        NewInFlightScenario = (__int64 *)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                           (_DWORD)this,
                                           (unsigned int)&v77,
                                           (_DWORD)a2,
                                           v4,
                                           (__int64)v57);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v62,
          NewInFlightScenario);
        v31 = v78;
        goto LABEL_41;
      }
      v26 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
              (_DWORD)this,
              (unsigned int)&v75,
              (_DWORD)a2,
              v4,
              (__int64)v57);
      v27 = *(std::_Ref_count_base **)v26;
      v28 = *(std::_Ref_count_base **)(v26 + 8);
      *(_QWORD *)v26 = 0LL;
      *(_QWORD *)(v26 + 8) = 0LL;
      v62[0] = v27;
      v62[1] = v28;
      if ( v76 )
        std::_Ref_count_base::_Decref(v76);
      if ( !v27 )
        Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
LABEL_28:
      if ( v62[0] )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v79, (char *)this + 32);
        v39 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v57[0] + 72LL))(v57[0]);
        v40 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                (char *)this + 80,
                v80,
                v39);
        v41 = *(_QWORD *)v40 + 48LL;
        v42 = *(_QWORD *)(*(_QWORD *)v40 + 56LL);
        if ( v42 == *(_QWORD *)(*(_QWORD *)v40 + 64LL) )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
            v41,
            v42,
            v62);
        else
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
            v41,
            v62);
        v46 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v43,
                v44,
                v45);
        v47 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v57[0] + 72LL))(v57[0]);
        v48 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                (char *)this + 80,
                v81,
                v47);
        Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioCount(
          v46,
          v57[0],
          (__int64)(*(_QWORD *)(*(_QWORD *)v48 + 56LL) - *(_QWORD *)(*(_QWORD *)v48 + 48LL)) >> 4);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v79);
      }
LABEL_29:
      if ( (*(unsigned __int8 (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v57[0] + 168LL))(v57[0], 0LL) )
      {
        v49 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        InflightScenarioLowerBoundMemorySizeEstimate = Microsoft::Diagnostics::MatchEngine::GetInflightScenarioLowerBoundMemorySizeEstimate(
                                                         this,
                                                         v57[0]);
        v51 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        v52 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(v49, v51);
        v56 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v53,
                v54,
                v55);
        Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioMemoryUsage(
          v56,
          v57[0],
          InflightScenarioLowerBoundMemorySizeEstimate,
          v52);
      }
      if ( v62[1] )
        std::_Ref_count_base::_Decref(v62[1]);
      v67 = 0;
      Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(v66);
      if ( !v57[1] )
        goto LABEL_35;
LABEL_34:
      std::_Ref_count_base::_Decref(v57[1]);
LABEL_35:
      if ( ++v17 == v70 )
        return std::vector<std::wstring_view>::~vector<std::wstring_view>(&v63);
    }
    Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
    v38 = (__int64 *)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                       (_DWORD)this,
                       (unsigned int)&v73,
                       (_DWORD)a2,
                       v4,
                       (__int64)v57);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v62,
      v38);
    v31 = v74;
LABEL_41:
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    goto LABEL_28;
  }
  return std::vector<std::wstring_view>::~vector<std::wstring_view>(&v63);
}
