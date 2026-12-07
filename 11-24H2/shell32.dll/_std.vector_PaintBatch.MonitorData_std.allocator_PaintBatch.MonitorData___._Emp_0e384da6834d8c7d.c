/*
 * XREFs of _std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(*(__int64 **)(a2 + 112), *(__int64 **)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}
