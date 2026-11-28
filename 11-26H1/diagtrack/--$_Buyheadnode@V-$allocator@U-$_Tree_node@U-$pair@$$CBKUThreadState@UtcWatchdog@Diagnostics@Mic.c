/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x18025FFBC
 * Callers:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180267224 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microso.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18016D700 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_BYTE *std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>()
{
  unsigned __int64 size_of; // rax
  _BYTE *v2; // [rsp+38h] [rbp-50h]

  size_of = std::_Get_size_of_n<40>(1uLL);
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)operator new(8LL, v2) = v2;
  *(_QWORD *)operator new(8LL, v2 + 8) = v2;
  *(_QWORD *)operator new(8LL, v2 + 16) = v2;
  v2[24] = 1;
  v2[25] = 1;
  return v2;
}
