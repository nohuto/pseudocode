/*
 * XREFs of ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798
 * Callers:
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800481FC (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800484C4 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180048A4C (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lambda_1_--operator().c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D21A4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E690 (-GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1801597C8 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K1@Z @ 0x1802793C8 (-ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1802B6F98 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 *     ?ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802FA1B4 (-ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802FA3AC (-ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
        unsigned __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = *a1 + a2;
  if ( v2 < *a1 )
  {
    result = -1LL;
    *a1 = -1LL;
  }
  else
  {
    *a1 = v2;
    return v2;
  }
  return result;
}
