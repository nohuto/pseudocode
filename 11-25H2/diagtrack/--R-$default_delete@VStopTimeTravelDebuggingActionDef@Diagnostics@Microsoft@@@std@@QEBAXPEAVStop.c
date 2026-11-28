/*
 * XREFs of ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18018DED4
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801413D8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E690 (-GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015BE9C (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ??$?4U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801FD8E8 (--$-4U-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VAsi.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18028B5B0 (-_Destroy@-$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U-$defau.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
