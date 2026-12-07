/*
 * XREFs of MmGetAvailablePagesForPartitionObject
 * Callers:
 *     CcPartitionTelemetryCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetAvailablePagesForPartitionObject(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)a1 + 18688LL);
}
