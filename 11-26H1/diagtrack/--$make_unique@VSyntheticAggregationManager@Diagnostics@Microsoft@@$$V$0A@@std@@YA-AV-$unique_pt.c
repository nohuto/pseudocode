/*
 * XREFs of ??$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F4DDC
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??0SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4E14 (--0SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SyntheticAggregationManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::SyntheticAggregationManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::SyntheticAggregationManager *)operator new(0x148uLL);
  *a1 = Microsoft::Diagnostics::SyntheticAggregationManager::SyntheticAggregationManager(v3);
  return a1;
}
