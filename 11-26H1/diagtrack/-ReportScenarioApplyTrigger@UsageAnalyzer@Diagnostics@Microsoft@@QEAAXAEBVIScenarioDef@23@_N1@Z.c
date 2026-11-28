/*
 * XREFs of ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003D58C
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003D4A4 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D844 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18003D8F8 (-IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003E054 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003E188 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003F73C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800B1C28 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        char a3,
        char a4)
{
  char v8; // al
  char v9; // r14
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rbx
  ULONGLONG TickCount64; // rax
  bool v12; // bp
  __int64 v13; // rax
  struct _Mtx_internal_imp_t *v14; // rbx
  char *v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _BYTE v21[16]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v22; // [rsp+38h] [rbp-40h] BYREF

  v22 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL);
  v9 = v8;
  if ( !a3 )
  {
    if ( !v8 )
      return;
    v14 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 548, 1LL);
LABEL_14:
    _Mtx_unlock(v14);
    return;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v12 = 1;
  if ( !Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(SystemStateManager)
    && !Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(SystemStateManager) )
  {
    TickCount64 = GetTickCount64();
    if ( !Microsoft::Diagnostics::SystemStateManager::IsScreenOff(SystemStateManager, TickCount64) )
      v12 = 0;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v13 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (char *)this + 312,
          v21,
          &v22);
  ++*(_WORD *)(*(_QWORD *)v13 + 90LL);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v9 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 450, 1LL);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 546, v18);
    if ( a4 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 488, v19);
    if ( v12 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 484, 1LL);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  }
  if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 576, 5LL) )
  {
    v14 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    v15 = (char *)this + 952;
    v16 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                      v15,
                      v21,
                      &v22);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v16 + 90LL, 1LL);
    if ( a4 )
    {
      v17 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                        v15,
                        v21,
                        &v22);
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v17 + 128LL, 1LL);
    }
    if ( v12 )
    {
      v20 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                        v15,
                        v21,
                        &v22);
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v20 + 124LL, 1LL);
    }
    goto LABEL_14;
  }
}
