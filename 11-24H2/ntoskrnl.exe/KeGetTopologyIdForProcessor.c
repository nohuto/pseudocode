/*
 * XREFs of KeGetTopologyIdForProcessor
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetTopologyIdForProcessor(struct _KPRCB *a1, int a2)
{
  return *(&a1->ProcessorId + a2);
}
