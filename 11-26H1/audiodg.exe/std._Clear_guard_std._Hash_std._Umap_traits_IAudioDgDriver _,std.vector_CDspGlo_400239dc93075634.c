/*
 * XREFs of ??1?$_Clear_guard@V?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ
 */

char *__fastcall std::_Clear_guard<std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>>::~_Clear_guard<std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx
  char *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::clear(v1);
  }
  return result;
}
