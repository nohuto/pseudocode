/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801182C4
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE150 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??1?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801806E8 (--1-$vector@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1802CE4C8 (--$_Uninitialized_move@PEAV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1802D2058 (-_Change_array@-$vector@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____::_1_::catch$0 @ 0x180374AA1 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITriggerInst__std--allocator_std--shared_pt.c)
 * Callees:
 *     ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x1801182FC (--_G-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'(v3);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
