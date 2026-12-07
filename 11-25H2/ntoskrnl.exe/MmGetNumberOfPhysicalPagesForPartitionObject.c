/*
 * XREFs of MmGetNumberOfPhysicalPagesForPartitionObject
 * Callers:
 *     CcPartitionTelemetryCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNumberOfPhysicalPagesForPartitionObject(unsigned __int16 **a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E30208 + **a1) + 18512LL);
}
