/*
 * XREFs of ?ResetSlidingWindowState@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180117474
 * Callers:
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801597F0 (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x1801175CC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801175CC.c)
 */

void __fastcall Microsoft::Diagnostics::ReentrancyMonitor::ResetSlidingWindowState(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __int64 a2)
{
  char *v2; // rdi
  char *v4; // rbp
  _QWORD *v6; // rbx

  v2 = (char *)this + 336;
  v4 = (char *)this + 416;
  while ( v2 != v4 )
  {
    v6 = *(_QWORD **)v2;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v2,
      v2,
      *(_QWORD *)(*(_QWORD *)v2 + 8LL));
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    *((_QWORD *)v2 + 1) = 0LL;
    v2 += 16;
  }
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 11) = a2;
}
