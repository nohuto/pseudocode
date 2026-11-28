/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180199684
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800FD46C (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddTrigger_::_1_::dtor$1 @ 0x180358C6A (_Microsoft--Diagnostics--EventRateMonitor--AddTrigger_--_1_--dtor$1.c)
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo____0___::_Try_emplace__GUID_const_&__::_1_::dtor$0 @ 0x18035D614 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_std--_Uhash_com.c)
 * Callees:
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD2B4 (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(v2 + 32));
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(a1);
}
