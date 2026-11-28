/*
 * XREFs of ??1?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014B4B8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const___std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const___Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const____0____::_1_::dtor$0 @ 0x18036B663 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const___std--_Uha_ea_18036B663.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$25 @ 0x180375479 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$22 @ 0x180376A9B (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$22.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x18014B510 (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerDef const *>::~list<Microsoft::Diagnostics::ITriggerDef const *>(
        char **a1)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
