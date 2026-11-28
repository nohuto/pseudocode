/*
 * XREFs of ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x18027ADA4
 * Callers:
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BB34 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x18027C4D0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 * Callees:
 *     ??$_Emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x18027A3A4 (--$_Emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUPro.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::_Emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
    a1,
    (__int64)&v6,
    a3,
    a4);
  *(_QWORD *)a2 = v6;
  *(_BYTE *)(a2 + 8) = v7;
  return a2;
}
