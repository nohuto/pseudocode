/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     _std::_Hash_std::_Umap_traits_IAudioDgDriver___std::vector_CDspGlobalAllocations::GlobalAllocation_std::allocator_CDspGlobalAllocations::GlobalAllocation____std::_Uhash_compare_IAudioDgDriver___std::hash_IAudioDgDriver____std::equal_to_IAudioDgDriver______std::allocator_std::pair_IAudioDgDriver___const_std::vector_CDspGlobalAllocations::GlobalAllocation_std::allocator_CDspGlobalAllocations::GlobalAllocation________0___::_Try_emplace_IAudioDgDriver___const_&__::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16>(v1, 0x30uLL);
  }
}
