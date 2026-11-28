/*
 * XREFs of ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802FA3AC
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator() @ 0x180183F68 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C0C0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rdx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rax
  _BYTE v12[16]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v14; // [rsp+48h] [rbp-30h] BYREF

  v6 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
  *((_QWORD *)this + 129) += a3;
  _Mtx_unlock(v6);
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 59, a3);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 43, v7);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  }
  v14 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  v9 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
         (_QWORD *)this + 37,
         (__int64)v12,
         &v14,
         v8);
  *(_QWORD *)(*(_QWORD *)v9 + 48LL) += a3;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  if ( *((_BYTE *)this + 512) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
    v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (_QWORD *)this + 93,
            (__int64)v13,
            &v14,
            v10);
    *(_QWORD *)(*(_QWORD *)v11 + 48LL) += a3;
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  }
}
