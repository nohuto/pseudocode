/*
 * XREFs of PsQueryProcessAvailableCpusCount
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryProcessAvailableCpus
 */

NTSTATUS PsQueryProcessAvailableCpusCount(PEPROCESS Process, PULONG AvailableCpuCount, PULONG64 SequenceNumber)
{
  if ( Process && AvailableCpuCount && SequenceNumber )
  {
    return KeQueryProcessAvailableCpus((__int64)Process, 0LL, 0LL, SequenceNumber, AvailableCpuCount);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
