/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x180134288
 * Callers:
 *     ??$construct@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@AEAU31@@Z @ 0x180181180 (--$construct@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@std@@AEAU12@@-$_Default_alloc.c)
 *     ??$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x1802B356C (--$construct@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2_ea_1802B356C.c)
 * Callees:
 *     ??$_Construct_n@AEBQEA_KAEBQEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z @ 0x18018D588 (--$_Construct_n@AEBQEA_KAEBQEA_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned __int64>::vector<unsigned __int64>(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<unsigned __int64>::_Construct_n<unsigned __int64 * const &,unsigned __int64 * const &>(
    a1,
    (__int64)(a2[1] - *a2) >> 3);
  return a1;
}
