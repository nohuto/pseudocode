/*
 * XREFs of ?insert@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@2@$$QEAK@Z @ 0x18002E428
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$_Insert_nohint@KU_Nil@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@_N$$QEAKU_Nil@1@@Z @ 0x18001A584 (--$_Insert_nohint@KU_Nil@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std.c)
 */

__int64 __fastcall std::set<unsigned long>::insert(__int64 *a1, __int64 a2, _DWORD *a3)
{
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_nohint<unsigned long,std::_Nil>(
    a1,
    a2,
    (__int64)a3,
    a3,
    byte_18004C4A0);
  return a2;
}
