/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180039E9C
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1___ @ 0x180039E7C (wil--details--lambda_call__Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lam.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18003F698 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_18003F698.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003F73C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x18003FB30 (-GetScenarioStateMapEntry@ScenarioManager@Diagnostics@Microsoft@@QEBA-AUScenarioStateMapEntry@23.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18015A23C (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UsageAnalyzer *v5; // r13
  HANDLE CurrentThread; // rax
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  _QWORD *v10; // rsi
  __int64 inserted; // r14
  char *v12; // rdi
  int v13; // eax
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // r9d
  int v20; // r11d
  unsigned __int64 v21; // r10
  char v22; // r8
  unsigned int *v23; // rcx
  unsigned int v24; // edx
  float v25; // xmm1_4
  __int64 v26; // r14
  __int64 v27; // rsi
  int v28; // r15d
  void *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // r15
  int result; // eax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r9
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v42; // rcx
  void *Buf2; // [rsp+38h] [rbp-49h]
  unsigned __int64 CycleTime; // [rsp+40h] [rbp-41h] BYREF
  __int128 v45; // [rsp+48h] [rbp-39h]
  __int64 v46; // [rsp+60h] [rbp-21h]
  unsigned int v47[2]; // [rsp+68h] [rbp-19h]
  _BYTE v48[8]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v49; // [rsp+78h] [rbp-9h]
  __int128 v50; // [rsp+88h] [rbp+7h] BYREF
  __int128 v51; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = xmmword_1804883B0;
  v46 = **(_QWORD **)(a1 + 40);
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
  *(_QWORD *)v47 = v9;
  CycleTime = **(_QWORD **)(a1 + 16);
  v10 = *(_QWORD **)(a1 + 8);
  inserted = *(_QWORD *)a1;
  Buf2 = *(void **)a1;
  v12 = (char *)v5 + 1256;
  if ( _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 1256)) )
  {
LABEL_58:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    JUMPOUT(0x18003A43ELL);
  }
  if ( *((_DWORD *)v5 + 333) == 0x7FFFFFFF )
  {
LABEL_55:
    *((_DWORD *)v12 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
LABEL_56:
    v24 = -1;
    goto LABEL_29;
  }
  *((_QWORD *)v5 + 183) += v8;
  *((_QWORD *)v5 + 182) += v46;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 1256));
  if ( *v10 )
  {
    LOBYTE(v13) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v10 + 168LL))(*v10, 0LL);
  }
  else
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
      goto LABEL_12;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v13 = *(_DWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMapEntry(ScenarioManager, &v51, inserted)
                    + 4) & 1;
  }
  if ( (_BYTE)v13 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((char *)v5 + 536, v8);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v38, v37);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v39 + 120, v46);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v41, v40);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      v42,
      (const struct Microsoft::Diagnostics::ITriggerInst *)CycleTime,
      v9);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 328));
  }
LABEL_12:
  v12 = (char *)v5 + 200;
  *(_QWORD *)&v50 = (char *)v5 + 200;
  if ( _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 200)) )
    goto LABEL_58;
  if ( *((_DWORD *)v5 + 69) == 0x7FFFFFFF )
    goto LABEL_55;
  v9 = (__int64)v5 + 312;
  v15 = *((_QWORD *)v5 + 39);
  v16 = *(_QWORD *)(v15 + 8);
  v45 = (unsigned __int64)v16;
  inserted = v15;
  if ( !*(_BYTE *)(v16 + 25) )
  {
    do
    {
      *(_QWORD *)&v45 = v16;
      if ( memcmp_0((const void *)(v16 + 32), Buf2, 0x10uLL) >= 0 )
      {
        DWORD2(v45) = 1;
        inserted = v16;
      }
      else
      {
        DWORD2(v45) = 0;
        v16 += 16LL;
      }
      v16 = *(_QWORD *)v16;
    }
    while ( !*(_BYTE *)(v16 + 25) );
    v12 = (char *)v5 + 200;
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(Buf2, (const void *)(inserted + 32), 0x10uLL) < 0 )
  {
    if ( *((_QWORD *)v5 + 40) == 0x1FFFFFFFFFFFFFFLL )
      goto LABEL_57;
    *(_QWORD *)&v51 = Buf2;
    v17 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
            (unsigned int)v48,
            (int)v5 + 312,
            *(_QWORD *)v9,
            v14,
            (__int64)&v51);
    v18 = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = 0LL;
    if ( v49 )
      std::_Deallocate<16>(v49, 128LL);
    v51 = v45;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                 (_QWORD *)v5 + 39,
                 (__int64)&v51,
                 v18);
  }
  v19 = v47[0];
  v20 = 1;
  v21 = CycleTime;
  if ( v47[0] <= 1 || (*(_BYTE *)(CycleTime + 697) & 0x10) != 0 )
  {
    v22 = 0;
    v23 = (unsigned int *)(inserted + 68);
  }
  else
  {
    v22 = 1;
    v23 = (unsigned int *)(inserted + 72);
  }
  v24 = *v23 + 1;
  if ( v24 < *v23 )
    goto LABEL_56;
LABEL_29:
  *v23 = v24;
  v25 = FLOAT_1_0;
  if ( v22 )
    v25 = 1.0 / (float)v19;
  *(float *)(inserted + 76) = v25 + *(float *)(inserted + 76);
  if ( (*(_BYTE *)(v21 + 696) & 8) != 0 )
    *(_WORD *)(inserted + 88) += v20;
  v26 = *(_QWORD *)v9;
  v27 = *(_QWORD *)(*(_QWORD *)v9 + 8LL);
  v45 = (unsigned __int64)v27;
  if ( !*(_BYTE *)(v27 + 25) )
  {
    v28 = v20;
    do
    {
      *(_QWORD *)&v45 = v27;
      if ( memcmp_0((const void *)(v27 + 32), Buf2, 0x10uLL) >= 0 )
      {
        DWORD2(v45) = v28;
        v26 = v27;
      }
      else
      {
        DWORD2(v45) = 0;
        v27 += 16LL;
      }
      v27 = *(_QWORD *)v27;
    }
    while ( !*(_BYTE *)(v27 + 25) );
    v12 = (char *)v5 + 200;
    v9 = (__int64)v5 + 312;
  }
  v29 = Buf2;
  if ( *(_BYTE *)(v26 + 25) || memcmp_0(Buf2, (const void *)(v26 + 32), 0x10uLL) < 0 )
  {
    if ( *(_QWORD *)(v9 + 8) != 0x1FFFFFFFFFFFFFFLL )
    {
      *(_QWORD *)&v51 = Buf2;
      v30 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
              (unsigned int)v48,
              v9,
              *(_QWORD *)v9,
              v19,
              (__int64)&v51);
      v31 = *(_QWORD *)(v30 + 8);
      *(_QWORD *)(v30 + 8) = 0LL;
      if ( v49 )
        std::_Deallocate<16>(v49, 128LL);
      v50 = v45;
      v26 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
              (_QWORD *)v9,
              (__int64)&v50,
              v31);
      v29 = Buf2;
      goto LABEL_45;
    }
LABEL_57:
    std::_Throw_tree_length_error();
  }
LABEL_45:
  v32 = v46;
  *(_QWORD *)(v26 + 48) += v46 + v8;
  _Mtx_unlock((_Mtx_t)v12);
  result = std::_Atomic_storage<bool,1>::load((char *)v5 + 576, 5LL);
  if ( (_BYTE)result )
  {
    *(_QWORD *)&v50 = (char *)v5 + 848;
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 848));
    v35 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (char *)v5 + 952,
            v48,
            v29);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v35 + 48LL),
      (const struct Microsoft::Diagnostics::ITriggerInst *)CycleTime,
      v47[0]);
    v36 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (char *)v5 + 952,
            v48,
            v29);
    *(_QWORD *)(*(_QWORD *)v36 + 48LL) += v32 + v8;
    return _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v5 + 848));
  }
  return result;
}
