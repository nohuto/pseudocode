/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@1@@Z @ 0x1802A5470
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@1@@Z @ 0x1802A5470 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KK@std@@PEAX@std@@@std@@@-$_Tree_val@U-$_.c)
 *     ??1?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802A5820 (--1-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CBJ_J@std@@@2@$0A@@std@@@std.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KK@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KK@std@@PEAX@1@@Z @ 0x1802A5470 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KK@std@@PEAX@std@@@std@@@-$_Tree_val@U-$_.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,unsigned long>,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rbx
  char *v6; // rcx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,unsigned long>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x30);
  }
}
