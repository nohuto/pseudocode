/*
 * XREFs of ??1?$_Tree@V?$_Tset_traits@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18027A930
 * Callers:
 *     ??1?$set@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18027A990 (--1-$set@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$less@V-$shared_ptr@VITrigge.c)
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x18027AA78 (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18027A65C (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,0>>::~_Tree<std::_Tset_traits<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Erase_tree<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((char **)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
