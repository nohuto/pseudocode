/*
 * XREFs of ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003C384
 * Callers:
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003C2CC (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012C3A4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18003BFDC (-IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C0C0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C1E0 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180049384 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        char a3,
        char a4)
{
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  char v12; // r14
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rbx
  ULONGLONG TickCount64; // rax
  bool v15; // bp
  int v16; // r9d
  __int64 v17; // rax
  struct _Mtx_internal_imp_t *v18; // rbx
  char *v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  _BYTE v25[16]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v26[16]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v27[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v28[16]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v29; // [rsp+68h] [rbp-40h] BYREF

  v29 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL);
  v12 = v8;
  if ( !a3 )
  {
    if ( !v8 )
      return;
    v18 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 484, 1LL);
LABEL_23:
    _Mtx_unlock(v18);
    return;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v9,
                         v10,
                         v11);
  v15 = 1;
  if ( !Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(SystemStateManager)
    && (*((_BYTE *)SystemStateManager + 233) || !*((_BYTE *)SystemStateManager + 224)) )
  {
    TickCount64 = GetTickCount64();
    if ( !Microsoft::Diagnostics::SystemStateManager::IsScreenOff(SystemStateManager, TickCount64) )
      v15 = 0;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  v17 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (_QWORD *)this + 37,
          (__int64)v25,
          &v29,
          v16);
  ++*(_WORD *)(*(_QWORD *)v17 + 90LL);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  if ( v12 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 386, 1LL);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 482, v23);
    if ( a4 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 424, v24);
    if ( v15 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 420, 1LL);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  }
  if ( *((_BYTE *)this + 512) )
  {
    v18 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
    v19 = (char *)this + 744;
    v20 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                      v19,
                      v26,
                      &v29);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v20 + 90LL, 1LL);
    if ( a4 )
    {
      v21 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                        v19,
                        v27,
                        &v29);
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v21 + 128LL, 1LL);
    }
    if ( v15 )
    {
      v22 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                        v19,
                        v28,
                        &v29);
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v22 + 124LL, 1LL);
    }
    goto LABEL_23;
  }
}
