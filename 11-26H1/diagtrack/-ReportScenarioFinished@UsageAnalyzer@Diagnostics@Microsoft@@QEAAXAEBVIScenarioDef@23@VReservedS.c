/*
 * XREFs of ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003D1FC
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003E054 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18003F73C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800B1C28 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  int result; // eax
  __int64 v8; // rcx
  struct _Mtx_internal_imp_t *v9; // rdi
  __int64 v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _BYTE v13[16]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int128 v15; // [rsp+38h] [rbp-18h] BYREF

  v15 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  v14 = a1 + 200;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 200));
  v6 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
         a1 + 312,
         v13,
         &v15);
  ++*(_WORD *)(*(_QWORD *)v6 + 92LL);
  _Mtx_unlock((_Mtx_t)(a1 + 200));
  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(a1 + 452, 1LL);
    switch ( a3 )
    {
      case -3:
        v8 = a1 + 490;
        break;
      case -4:
        v8 = a1 + 492;
        break;
      case -5:
        v8 = a1 + 500;
        break;
      default:
LABEL_11:
        _Mtx_unlock((_Mtx_t)(a1 + 328));
        goto LABEL_2;
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v8, 1LL);
    goto LABEL_11;
  }
LABEL_2:
  result = std::_Atomic_storage<bool,1>::load(a1 + 576, 5LL);
  if ( (_BYTE)result )
  {
    v9 = (struct _Mtx_internal_imp_t *)(a1 + 848);
    v14 = a1 + 848;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 848));
    v10 = a1 + 952;
    v11 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                      v10,
                      v13,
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
