/*
 * XREFs of ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801264D4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180121850 (-_Destroy@-$_Ref_count_obj2@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180126464 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$map@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F40F4 (--1-$map@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@V-$allocator@U-$pair@$$CB_KV-$vec.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800F63D4 (--1-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata(void **this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 11));
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>(this + 8);
  std::map<unsigned __int64,std::vector<unsigned __int64>>::~map<unsigned __int64,std::vector<unsigned __int64>>(this + 6);
  std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>>::~map<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>>(this + 4);
}
