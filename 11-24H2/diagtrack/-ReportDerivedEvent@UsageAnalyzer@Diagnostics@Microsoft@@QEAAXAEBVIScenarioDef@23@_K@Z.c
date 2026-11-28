/*
 * XREFs of ?ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802FB894
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportDerivedEvent(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // esi
  int v10; // r9d
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  _BYTE v16[16]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v18; // [rsp+48h] [rbp-40h] BYREF

  v6 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  v7 = *((_DWORD *)this + 104);
  v8 = v7 + 1;
  v9 = -1;
  if ( v7 + 1 < v7 )
    v8 = -1;
  *((_DWORD *)this + 104) = v8;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 51, a3);
  _Mtx_unlock(v6);
  if ( *((_BYTE *)this + 512) )
  {
    v18 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
    v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (_QWORD *)this + 93,
            (__int64)v16,
            &v18,
            v10);
    v13 = *(_QWORD *)v11;
    v14 = *(_DWORD *)(*(_QWORD *)v11 + 120LL);
    if ( v14 + 1 >= v14 )
      v9 = v14 + 1;
    *(_DWORD *)(v13 + 120) = v9;
    v15 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (_QWORD *)this + 93,
            (__int64)v17,
            &v18,
            v12);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
      (unsigned __int64 *)(*(_QWORD *)v15 + 112LL),
      a3);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  }
}
