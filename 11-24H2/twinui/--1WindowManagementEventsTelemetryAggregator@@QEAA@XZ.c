/*
 * XREFs of ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180364FA4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ @ 0x1803659C0 (-_Destroy@-$_Ref_count_obj2@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1800A64B8 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::~WindowManagementEventsTelemetryAggregator(
        LARGE_INTEGER *this)
{
  WindowManagementEventsTelemetryAggregator::SendPendingEvents(this);
  std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>((void **)this);
}
