/*
 * XREFs of ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@_N@1@AEBK@Z
 *     ??0CResourcePriorityTracker@@QEAA@K@Z
 *     ?AddResourcePriorityToMap@CResourcePriorityTracker@@IEAAJK@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??2@YAPEAX_K@Z
 */

LPVOID std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::allocate()
{
  SIZE_T size_of; // rax
  __int64 v1; // rcx

  size_of = std::_Get_size_of_n<40>(1uLL);
  v1 = 0LL;
  if ( size_of )
  {
    if ( size_of < 0x1000 )
    {
      return operator new(size_of);
    }
    else
    {
      return (LPVOID)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(size_of);
    }
  }
  return (LPVOID)v1;
}
