/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@@Z @ 0x18012AE70
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18012AE40 (--1-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KVJso.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@@Z @ 0x18012AE70 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@@Z @ 0x18012AE70 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,JsonConstIterator>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rbx
  char *v6; // rcx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,JsonConstIterator>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x38);
  }
}
