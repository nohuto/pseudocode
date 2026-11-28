/*
 * XREFs of ?front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@XZ @ 0x1800B4150
 * Callers:
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::front(_QWORD *a1)
{
  return *(_QWORD *)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL)));
}
