/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__s_global_allocations__
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::~_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>(
    (__int64)v2,
    *(__int64 ***)(a1 + 8));
  std::_Deallocate<16>(*(void **)(a1 + 8), 0x30uLL);
}
