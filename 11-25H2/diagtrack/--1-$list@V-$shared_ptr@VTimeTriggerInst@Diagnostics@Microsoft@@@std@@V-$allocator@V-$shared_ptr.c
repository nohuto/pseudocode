/*
 * XREFs of ??1?$list@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801EB078
 * Callers:
 *     _Microsoft::Diagnostics::TimeTriggerScheduler::TimeTriggerScheduler_::_1_::dtor$2 @ 0x1803714BF (_Microsoft--Diagnostics--TimeTriggerScheduler--TimeTriggerScheduler_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E8FD0 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsof.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~list<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        char **a1)
{
  std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
}
