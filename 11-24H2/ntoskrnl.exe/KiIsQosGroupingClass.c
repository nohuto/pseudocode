/*
 * XREFs of KiIsQosGroupingClass
 * Callers:
 *     KiDeferredReadySingleThread
 *     PpmPerfArbitratorApplyProcessorState
 * Callees:
 *     <none>
 */

bool __fastcall KiIsQosGroupingClass(int a1)
{
  return ((a1 - 1) & 0xFFFFFFFA) == 0;
}
