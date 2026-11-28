/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@JPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@JPEAX@std@@@1@PEAU?$_Tree_node@JPEAX@1@@Z @ 0x18019100C
 * Callers:
 *     ??1?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180190FDC (--1-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@JPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@JPEAX@std@@@1@PEAU?$_Tree_node@JPEAX@1@@Z @ 0x18019100C (--$_Erase_tree@V-$allocator@U-$_Tree_node@JPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@J@.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801E2C30 (-clear@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@JPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@JPEAX@std@@@1@PEAU?$_Tree_node@JPEAX@1@@Z @ 0x18019100C (--$_Erase_tree@V-$allocator@U-$_Tree_node@JPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@J@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<long>>::_Erase_tree<std::allocator<std::_Tree_node<long,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rcx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = std::_Deallocate<16>(v6, 32LL) )
  {
    std::_Tree_val<std::_Tree_simple_types<long>>::_Erase_tree<std::allocator<std::_Tree_node<long,void *>>>(
      a1,
      a2,
      i[2]);
    v6 = i;
    i = (__int64 *)*i;
  }
  return result;
}
