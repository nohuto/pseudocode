/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 */

void __fastcall std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rcx

  v2 = a2[3];
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(v2, a2[4]);
    std::_Deallocate<16>((void *)a2[3], (a2[5] - a2[3]) & 0xFFFFFFFFFFFFFFF0uLL);
    a2[3] = 0LL;
    a2[4] = 0LL;
    a2[5] = 0LL;
  }
  std::_Deallocate<16>(a2, 0x30uLL);
}
