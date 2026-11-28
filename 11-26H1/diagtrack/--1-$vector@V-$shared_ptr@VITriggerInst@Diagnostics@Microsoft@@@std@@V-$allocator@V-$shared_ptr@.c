/*
 * XREFs of ??1?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801632E0
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC_::_1_::dtor$4 @ 0x1803687FB (_Microsoft--Diagnostics--TriggerAggregator--LogInFlightAggregateEventPartC_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$7 @ 0x1803767DE (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180163398 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@s.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(v2, a1[1]);
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
