/*
 * XREFs of ?ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x18031ACCC
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003F73C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDerivedEvent(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  unsigned int v7; // ecx
  int v8; // esi
  int v9; // ecx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // r9d
  unsigned int v13; // edx
  __int64 v14; // rax
  _BYTE v15[16]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF

  v6 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  v7 = *((_DWORD *)this + 120);
  v8 = -1;
  if ( v7 + 1 >= v7 )
    v9 = v7 + 1;
  else
    v9 = -1;
  *((_DWORD *)this + 120) = v9;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 59, a3);
  _Mtx_unlock(v6);
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 576) )
  {
    v16 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
    v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 **)this + 119,
            (__int64)v15,
            &v16,
            v10);
    v13 = *(_DWORD *)(*(_QWORD *)v11 + 120LL);
    if ( v13 + 1 >= v13 )
      v8 = v13 + 1;
    *(_DWORD *)(*(_QWORD *)v11 + 120LL) = v8;
    v14 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 **)this + 119,
            (__int64)v15,
            &v16,
            v12);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v14 + 112LL),
      a3);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 848));
  }
}
