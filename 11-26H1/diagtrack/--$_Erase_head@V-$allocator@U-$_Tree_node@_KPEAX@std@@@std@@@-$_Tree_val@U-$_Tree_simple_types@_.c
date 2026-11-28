/*
 * XREFs of ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801FAFD0
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180195138 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801FAFC0 (--1-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025CED4 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D99F8 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@2@@std@@QEAA@XZ @ 0x1802E1CF8 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@V-$_Tree_val@U-$_Tree_si.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F2638 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@1@@Z @ 0x180127EC4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
        void **a1,
        __int64 a2)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *>>>(
    (__int64)a1,
    a2,
    *((__int64 **)*a1 + 1));
  std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x28);
}
