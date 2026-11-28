/*
 * XREFs of ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x180126908
 * Callers:
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18010D560 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B764 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180049384 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioAgedOut(__int64 a1, __int64 a2, __int16 a3)
{
  char result; // al
  int v7; // r9d
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rcx
  _BYTE v10[16]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 312));
    if ( a3 )
    {
      if ( a3 != 1 )
      {
LABEL_12:
        _Mtx_unlock((_Mtx_t)(a1 + 312));
        goto LABEL_2;
      }
      v9 = (unsigned __int16 *)(a1 + 440);
    }
    else
    {
      v9 = (unsigned __int16 *)(a1 + 438);
    }
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v9, 1u);
    goto LABEL_12;
  }
LABEL_2:
  result = *(_BYTE *)(a1 + 512);
  if ( !result )
    return result;
  v11 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 688));
  if ( a3 )
  {
    if ( a3 != 1 )
      return _Mtx_unlock((_Mtx_t)(a1 + 688));
    v8 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                           (_QWORD *)(a1 + 744),
                                           (__int64)v10,
                                           &v11,
                                           v7)
                            + 144LL);
  }
  else
  {
    v8 = (unsigned __int16 *)(*(_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
                                           (_QWORD *)(a1 + 744),
                                           (__int64)v10,
                                           &v11,
                                           v7)
                            + 142LL);
  }
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v8, 1u);
  return _Mtx_unlock((_Mtx_t)(a1 + 688));
}
