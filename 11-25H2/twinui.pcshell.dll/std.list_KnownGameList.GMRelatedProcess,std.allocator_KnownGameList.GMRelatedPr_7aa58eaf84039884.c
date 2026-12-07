/*
 * XREFs of ??$_Emplace@AEBUGMRelatedProcess@KnownGameList@@@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@QEAU21@AEBUGMRelatedProcess@KnownGameList@@@Z
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::list<KnownGameList::GMRelatedProcess>::_Emplace<KnownGameList::GMRelatedProcess const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 size_of; // rax
  _OWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x333333333333333LL )
  {
    std::_Xlength_error((__int64)"list too long");
  }
  v10 = a1;
  v11 = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7[1] = *(_OWORD *)a3;
  v7[2] = *(_OWORD *)(a3 + 16);
  v7[3] = *(_OWORD *)(a3 + 32);
  *((_QWORD *)v7 + 8) = *(_QWORD *)(a3 + 48);
  *((_DWORD *)v7 + 18) = *(_DWORD *)(a3 + 56);
  *((_WORD *)v7 + 38) = *(_WORD *)(a3 + 60);
  ++*(_QWORD *)(a1 + 8);
  v8 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)v7 = a2;
  *((_QWORD *)v7 + 1) = v8;
  v11 = 0LL;
  *(_QWORD *)(a2 + 8) = v7;
  *v8 = v7;
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>,void *>>>((__int64)&v10);
  return v7;
}
