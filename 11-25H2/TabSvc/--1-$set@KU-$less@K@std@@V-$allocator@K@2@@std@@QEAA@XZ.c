/*
 * XREFs of ??1?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x18001CB4C
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$5 @ 0x1800384C5 (_CServiceModule--CServiceModule_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<unsigned long>::~set<unsigned long>(void **a1)
{
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(a1);
}
