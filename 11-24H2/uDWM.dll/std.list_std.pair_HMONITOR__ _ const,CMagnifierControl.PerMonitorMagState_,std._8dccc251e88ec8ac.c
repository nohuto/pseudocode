/*
 * XREFs of ??1?$list@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _std::_Hash_std::_Umap_traits_HMONITOR_____CMagnifierControl::PerMonitorMagState_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_CMagnifierControl::PerMonitorMagState____0___::_Hash_std::_Umap_traits_HMONITOR_____CMagnifierControl::PerMonitorMagState_std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_std::pair_HMONITOR_____const_CMagnifierControl::PerMonitorMagState____0____::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>::~list<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>(
        void **a1)
{
  std::_List_node<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x28);
}
