/*
 * XREFs of ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 */

void __fastcall WindowManagementEventsTelemetryAggregator::~WindowManagementEventsTelemetryAggregator(
        LARGE_INTEGER *this)
{
  WindowManagementEventsTelemetryAggregator::SendPendingEvents(this);
  std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>((void **)this);
}
