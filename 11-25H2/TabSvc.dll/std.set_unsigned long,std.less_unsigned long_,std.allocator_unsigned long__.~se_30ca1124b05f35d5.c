/*
 * XREFs of ??1?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$5
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall std::set<unsigned long>::~set<unsigned long>(__int64 *a1)
{
  return std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(a1);
}
