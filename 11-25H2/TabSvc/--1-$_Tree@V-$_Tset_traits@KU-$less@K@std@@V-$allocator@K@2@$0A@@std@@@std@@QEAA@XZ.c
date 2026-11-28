/*
 * XREFs of ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001C8B8
 * Callers:
 *     ??1?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x18001CB4C (--1-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA@XZ.c)
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CD9C (--1CServiceModule@@UEAA@XZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@2@V32@0@Z @ 0x18002D3BC (-erase@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AV-$_Tree_c.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  operator delete(*a1);
}
