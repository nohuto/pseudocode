/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800804B4
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Try_emplace@_K$$V@?$map@_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@$$QEA_K@Z @ 0x180131C88 (--$_Try_emplace@_K$$V@-$map@_KV-$vector@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>(
        __int64 a1)
{
  _QWORD *v1; // rbx
  char *v3; // rcx
  char *v4; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    v4 = (char *)v1[5];
    if ( v4 )
    {
      std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((v1[7] - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL));
      v1[5] = 0LL;
      v1[6] = 0LL;
      v1[7] = 0LL;
    }
  }
  v3 = *(char **)(a1 + 8);
  if ( v3 )
    std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x40);
}
