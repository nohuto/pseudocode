/*
 * XREFs of ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@1@V21@@Z
 * Callers:
 *     ?UpdateStreamGroupResourcePriority@CSaDeviceProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 *     ?UpdateStreamResourcePriority@CBaseStreamGroupProxy@@UEAAJW4_ResourcePriorityAction@@KK@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>,0>(
        _QWORD *a1,
        __int64 **a2,
        PRTL_CRITICAL_SECTION_DEBUG a3)
{
  _QWORD *v3; // r9
  _LIST_ENTRY *Flink; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v6; // rax
  _RTL_CRITICAL_SECTION *i; // rbx
  __int64 *v8; // rax

  v3 = a1;
  Flink = a3->ProcessLocksList.Flink;
  v6 = a3;
  if ( BYTE1(Flink[1].Blink) )
  {
    for ( i = a3->CriticalSection;
          !BYTE1(i->LockSemaphore) && v6 == i->OwningThread;
          i = *(_RTL_CRITICAL_SECTION **)&i->LockCount )
    {
      v6 = (PRTL_CRITICAL_SECTION_DEBUG)i;
    }
  }
  else
  {
    i = (_RTL_CRITICAL_SECTION *)std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,HmdInfo>>>::_Min(Flink);
  }
  v8 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Extract(
         v3,
         (__int64 *)a3);
  operator delete(v8, (const struct std::nothrow_t *)0x28);
  *a2 = (__int64 *)i;
  return a2;
}
