/*
 * XREFs of ??1?$_Tree@V?$_Tset_traits@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802B5864
 * Callers:
 *     ??1?$set@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802B58C4 (--1-$set@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$less@V-$shared_ptr@VITrigge.c)
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x1802B59CC (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1802B563C (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,0>>::~_Tree<std::_Tset_traits<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,0>>(
        void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Erase_tree<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x30);
}
