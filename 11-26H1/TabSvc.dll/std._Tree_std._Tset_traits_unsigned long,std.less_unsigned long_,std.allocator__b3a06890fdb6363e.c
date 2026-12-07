/*
 * XREFs of ??$_Emplace@AEBK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEBK@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ??$?0AEBK@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@KPEAX@std@@@1@PEAU?$_Tree_node@KPEAX@1@AEBK@Z
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@KPEAX@std@@@1@AEBK@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAAXXZ
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@U?$_Tree_id@PEAU?$_Tree_node@KPEAX@std@@@2@QEAU32@@Z
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Emplace<unsigned long const &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  _QWORD *lower; // rax
  _DWORD *v7; // r8
  __int128 v8; // xmm6
  _QWORD *v9; // rax
  __int64 v10; // rbx
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  lower = std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Find_lower_bound<unsigned long>(
            a1,
            &v13,
            a3);
  v8 = *(_OWORD *)lower;
  v14 = lower[2];
  if ( *(_BYTE *)(v14 + 25) || *v7 < *(_DWORD *)(v14 + 28) )
  {
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Check_grow_by_1((__int64)a1);
    v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<unsigned long,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<unsigned long,void *>>>(
           v12,
           (__int64)a1,
           *a1,
           a3);
    v10 = v9[1];
    v9[1] = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<unsigned long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<unsigned long,void *>>>((__int64)v12);
    v13 = v8;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Insert_node(a1, (__int64)&v13, v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v14;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
