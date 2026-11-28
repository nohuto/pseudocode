/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180048A4C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1___ @ 0x180048A2C (wil--details--lambda_call__Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lam.c)
 * Callees:
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180048880 (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x180048F84 (-GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA-AUScenarioStateMapEntry@23.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5520 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5520.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801431E8 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@Usa.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181F88 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802F6AE8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1802F6AE8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r13
  HANDLE CurrentThread; // rax
  unsigned __int64 *v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r12
  _QWORD *v10; // rsi
  void *v11; // r14
  char v12; // al
  struct _Mtx_internal_imp_t *v13; // rbx
  int v14; // r9d
  __int64 *v15; // r12
  __int64 v16; // rsi
  __int64 inserted; // r14
  int v18; // r9d
  char v19; // r8
  unsigned int *v20; // rcx
  unsigned int v21; // edx
  float v22; // xmm1_4
  __int64 v23; // r14
  __int64 v24; // rsi
  const void *v25; // rsi
  char result; // al
  __int64 v27; // rax
  __int64 v28; // rsi
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v30; // r9d
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned __int64 *v36; // r9
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rsi
  void *Buf2; // [rsp+38h] [rbp-79h]
  struct Microsoft::Diagnostics::ITriggerInst *v41; // [rsp+40h] [rbp-71h]
  __int128 v42; // [rsp+48h] [rbp-69h]
  __int128 v43; // [rsp+48h] [rbp-69h]
  __int64 v44; // [rsp+60h] [rbp-51h]
  unsigned __int64 CycleTime; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v46[2]; // [rsp+70h] [rbp-41h]
  __int64 v47; // [rsp+78h] [rbp-39h]
  __int128 v48; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v49[16]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v50[16]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v51[16]; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v52; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = xmmword_1804750A0;
  v44 = **(_QWORD **)(a1 + 40);
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v7 = *(unsigned __int64 **)(a1 + 32);
  if ( *v7 && CycleTime && CycleTime > *v7 )
    v8 = CycleTime - *v7;
  else
    v8 = 0LL;
  *v7 = CycleTime;
  v9 = (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) - **(_QWORD **)(a1 + 24)) >> 4;
  *(_QWORD *)v46 = v9;
  v41 = **(struct Microsoft::Diagnostics::ITriggerInst ***)(a1 + 16);
  v10 = *(_QWORD **)(a1 + 8);
  v11 = *(void **)a1;
  Buf2 = *(void **)a1;
  std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 872));
  *(_QWORD *)(v5 + 1032) += v8;
  *(_QWORD *)(v5 + 1024) += v44;
  _Mtx_unlock((_Mtx_t)(v5 + 872));
  if ( *v10 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v10 + 168LL))(*v10, 0LL);
  }
  else
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475000, 0LL, 0LL) )
      goto LABEL_10;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    LODWORD(v52) = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMapEntry(
                                 ScenarioManager,
                                 &v52,
                                 v11)
                             + 4);
    v12 = std::bitset<11>::test(&v52, 0LL);
  }
  if ( v12 )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v5 + 472), v8);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v5 + 344), v34);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v5 + 464), v44);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v36, v35);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(v37, v41, v9);
    _Mtx_unlock((_Mtx_t)(v5 + 312));
  }
LABEL_10:
  v13 = (struct _Mtx_internal_imp_t *)(v5 + 232);
  v47 = v5 + 232;
  std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 232));
  v15 = (__int64 *)(v5 + 296);
  v16 = *(_QWORD *)(*(_QWORD *)(v5 + 296) + 8LL);
  v42 = (unsigned __int64)v16;
  inserted = *(_QWORD *)(v5 + 296);
  if ( !*(_BYTE *)(v16 + 25) )
  {
    do
    {
      *(_QWORD *)&v42 = v16;
      if ( memcmp_0((const void *)(v16 + 32), Buf2, 0x10uLL) >= 0 )
      {
        DWORD2(v42) = 1;
        inserted = v16;
        v16 = *(_QWORD *)v16;
      }
      else
      {
        DWORD2(v42) = 0;
        v16 = *(_QWORD *)(v16 + 16);
      }
    }
    while ( !*(_BYTE *)(v16 + 25) );
    v13 = (struct _Mtx_internal_imp_t *)(v5 + 232);
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(Buf2, (const void *)(inserted + 32), 0x10uLL) < 0 )
  {
    if ( *(_QWORD *)(v5 + 304) == 0x1FFFFFFFFFFFFFFLL )
      goto LABEL_47;
    *(_QWORD *)&v52 = Buf2;
    v27 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
            (unsigned int)&v48,
            (int)v5 + 296,
            *v15,
            v14,
            (__int64)&v52);
    v28 = *(_QWORD *)(v27 + 8);
    *(_QWORD *)(v27 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(&v48);
    v52 = v42;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                 v5 + 296,
                 &v52,
                 v28);
  }
  v18 = v46[0];
  if ( v46[0] <= 1 || (*((_BYTE *)v41 + 697) & 0x10) != 0 )
  {
    v19 = 0;
    v20 = (unsigned int *)(inserted + 68);
  }
  else
  {
    v19 = 1;
    v20 = (unsigned int *)(inserted + 72);
  }
  v21 = *v20 + 1;
  if ( v21 < *v20 )
    v21 = -1;
  *v20 = v21;
  v22 = FLOAT_1_0;
  if ( v19 )
    v22 = 1.0 / (float)v18;
  *(float *)(inserted + 76) = v22 + *(float *)(inserted + 76);
  if ( (*((_BYTE *)v41 + 696) & 8) != 0 )
    ++*(_WORD *)(inserted + 88);
  v23 = *v15;
  v24 = *(_QWORD *)(*v15 + 8);
  v43 = (unsigned __int64)v24;
  if ( !*(_BYTE *)(v24 + 25) )
  {
    do
    {
      *(_QWORD *)&v43 = v24;
      if ( memcmp_0((const void *)(v24 + 32), Buf2, 0x10uLL) >= 0 )
      {
        DWORD2(v43) = 1;
        v23 = v24;
        v24 = *(_QWORD *)v24;
      }
      else
      {
        DWORD2(v43) = 0;
        v24 = *(_QWORD *)(v24 + 16);
      }
    }
    while ( !*(_BYTE *)(v24 + 25) );
    v13 = (struct _Mtx_internal_imp_t *)(v5 + 232);
    v15 = (__int64 *)(v5 + 296);
  }
  v25 = Buf2;
  if ( *(_BYTE *)(v23 + 25) || memcmp_0(Buf2, (const void *)(v23 + 32), 0x10uLL) < 0 )
  {
    if ( v15[1] != 0x1FFFFFFFFFFFFFFLL )
    {
      *(_QWORD *)&v52 = Buf2;
      v38 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
              (unsigned int)v49,
              (_DWORD)v15,
              *v15,
              v18,
              (__int64)&v52);
      v39 = *(_QWORD *)(v38 + 8);
      *(_QWORD *)(v38 + 8) = 0LL;
      std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(v49);
      v48 = v43;
      v23 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
              v15,
              &v48,
              v39);
      v25 = Buf2;
      goto LABEL_35;
    }
LABEL_47:
    std::_Throw_tree_length_error();
  }
LABEL_35:
  *(_QWORD *)(v23 + 48) += v44 + v8;
  _Mtx_unlock(v13);
  result = *(_BYTE *)(v5 + 512);
  if ( result )
  {
    v47 = v5 + 688;
    std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 688));
    v31 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (_QWORD *)(v5 + 744),
            (__int64)v50,
            v25,
            v30);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v31 + 48LL),
      v41,
      v46[0]);
    v33 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (_QWORD *)(v5 + 744),
            (__int64)v51,
            v25,
            v32);
    *(_QWORD *)(*(_QWORD *)v33 + 48LL) += v44 + v8;
    return _Mtx_unlock((_Mtx_t)(v5 + 688));
  }
  return result;
}
