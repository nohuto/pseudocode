/*
 * XREFs of ??1?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x1801EC998
 * Callers:
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::Execute_::_1_::dtor$5 @ 0x18036C9A2 (_Microsoft--Diagnostics--GetProcessDumpActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::Container::EnumerateContainers_::_1_::dtor$0 @ 0x18038D224 (_Microsoft--Diagnostics--Utils--Container--EnumerateContainers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::set<unsigned long>::~set<unsigned long>(_QWORD *a1)
{
  return std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(a1);
}
