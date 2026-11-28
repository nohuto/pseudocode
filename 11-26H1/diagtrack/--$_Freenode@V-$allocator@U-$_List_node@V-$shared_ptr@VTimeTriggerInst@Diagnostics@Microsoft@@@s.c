/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D9624
 * Callers:
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D94E0 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DFF78 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802408FC (--$_Free_non_head@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsof.c)
 *     ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180241908 (--1-$list@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241E50 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return std::_Deallocate<16>(a2, 32LL);
}
