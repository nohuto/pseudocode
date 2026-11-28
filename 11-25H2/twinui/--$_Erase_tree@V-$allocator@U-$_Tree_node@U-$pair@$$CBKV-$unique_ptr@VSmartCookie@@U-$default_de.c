/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180100808
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801007D8 (--1-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@s.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180100808 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_de.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802CC624 (-clear@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F55C0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_dele.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180100808 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_de.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *>>>(
        __int64 a1,
        __int64 a2,
        SmartCookie *a3)
{
  SmartCookie *v3; // rbx
  SmartCookie **v6; // rdx
  __int64 v7; // rcx

  v3 = a3;
  while ( !*((_BYTE *)v3 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = (SmartCookie **)v3;
    v3 = *(SmartCookie **)v3;
    std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *>>>(
      v7,
      v6);
  }
}
