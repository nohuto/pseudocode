/*
 * XREFs of ??1CResourcePriorityTracker@@QEAA@XZ
 * Callers:
 *     ?Free@?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAAXXZ
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA@XZ
 */

void __fastcall CResourcePriorityTracker::~CResourcePriorityTracker(_RTL_CRITICAL_SECTION *this)
{
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>((void **)&this[1].DebugInfo);
  DeleteCriticalSection(this);
}
