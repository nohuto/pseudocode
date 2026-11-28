/*
 * XREFs of ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18012D8BC
 * Callers:
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180025CD0 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18012D4AC (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D6E0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180174160 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::Time::CalculateTolerance(unsigned __int64 a1)
{
  if ( a1 <= 0x5DC )
    return 50LL;
  if ( a1 > 0x1B7740 )
    return 60000LL;
  return 50 * (a1 / 0x5DC);
}
