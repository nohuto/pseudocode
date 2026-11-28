/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014445C
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18008720C (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void________std::piecewise_construct_t_const_&_std::tuple__GUID_const_&__std::tuple_____::_1_::dtor$1 @ 0x18037C593 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair__GUID_const__std--array_unsigned_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0xB0);
}
