/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800FC9E0
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x1800FBC6C (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@UL.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBC9C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800FC9E0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonito.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800FC9E0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonito.c)
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD2B4 (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rdi
  char *v6; // rbx

  v3 = a3;
  while ( !v3[25] )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
      a1,
      a2,
      *((_QWORD *)v3 + 2));
    v6 = v3;
    v3 = *(char **)v3;
    Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(v6 + 48));
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x90);
  }
}
