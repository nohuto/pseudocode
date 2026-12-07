/*
 * XREFs of KiIsTraceMemoryAccess
 * Callers:
 *     MiComputeMaximumFaultCluster
 *     MiDispatchFault
 * Callees:
 *     <none>
 */

bool __fastcall KiIsTraceMemoryAccess(unsigned __int64 a1)
{
  return a1 < qword_140FC8450 && a1 >= ControlPc && KiDynamicTraceEnabled && KeGetCurrentIrql() == 15;
}
