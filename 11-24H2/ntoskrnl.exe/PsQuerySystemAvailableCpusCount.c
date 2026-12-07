/*
 * XREFs of PsQuerySystemAvailableCpusCount
 * Callers:
 *     <none>
 * Callees:
 *     KeQuerySystemAvailableCpus
 */

NTSTATUS PsQuerySystemAvailableCpusCount(PULONG AvailableCpuCount, PULONG64 SequenceNumber)
{
  if ( AvailableCpuCount && SequenceNumber )
  {
    return KeQuerySystemAvailableCpus(0LL, 0LL, SequenceNumber, AvailableCpuCount);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
