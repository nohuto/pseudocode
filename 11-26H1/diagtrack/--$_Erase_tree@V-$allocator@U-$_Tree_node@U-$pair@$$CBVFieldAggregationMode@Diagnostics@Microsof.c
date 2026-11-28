/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@1@@Z @ 0x18005B628
 * Callers:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18005B4EC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsof.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005B51C (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18005B5F8 (--1-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@1@@Z @ 0x18005B628 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsof.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1801EDB98 (-clear@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$alloca.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@1@@Z @ 0x18005B628 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsof.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *i; // rdi
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = std::_Deallocate<16>(v7, 64LL) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>(
      a1,
      a2,
      i[2]);
    v6 = i;
    v7 = i;
    i = (__int64 *)*i;
    std::vector<unsigned char>::_Tidy(v6 + 5);
  }
  return result;
}
