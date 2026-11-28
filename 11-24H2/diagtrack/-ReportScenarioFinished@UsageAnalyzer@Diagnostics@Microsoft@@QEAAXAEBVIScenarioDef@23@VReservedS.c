/*
 * XREFs of ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003BAF4
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5570 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C0C0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180049384 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(_BYTE *a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  char result; // al
  _BYTE *v8; // rcx
  struct _Mtx_internal_imp_t *v9; // rbx
  _BYTE *v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _BYTE v13[16]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF

  v15 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 232));
  v6 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
         a1 + 296,
         v14,
         &v15);
  ++*(_WORD *)(*(_QWORD *)v6 + 92LL);
  _Mtx_unlock((_Mtx_t)(a1 + 232));
  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(a1 + 388, 1LL);
    switch ( a3 )
    {
      case -3:
        v8 = a1 + 426;
        break;
      case -4:
        v8 = a1 + 428;
        break;
      case -5:
        v8 = a1 + 436;
        break;
      default:
LABEL_11:
        _Mtx_unlock((_Mtx_t)(a1 + 312));
        goto LABEL_2;
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v8, 1LL);
    goto LABEL_11;
  }
LABEL_2:
  result = a1[512];
  if ( result )
  {
    v9 = (struct _Mtx_internal_imp_t *)(a1 + 688);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 688));
    v10 = a1 + 744;
    v11 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                      v10,
                      v14,
                      &v15);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(*v11 + 92LL, 1LL);
    switch ( a3 )
    {
      case -3:
        v12 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                           v10,
                           v13,
                           &v15)
            + 130LL;
        break;
      case -4:
        v12 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                           v10,
                           v13,
                           &v15)
            + 132LL;
        break;
      case -5:
        v12 = *(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                           v10,
                           v13,
                           &v15)
            + 140LL;
        break;
      default:
        return _Mtx_unlock(v9);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v12, 1LL);
    return _Mtx_unlock(v9);
  }
  return result;
}
