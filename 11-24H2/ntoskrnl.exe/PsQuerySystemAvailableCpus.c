/*
 * XREFs of PsQuerySystemAvailableCpus
 * Callers:
 *     <none>
 * Callees:
 *     KeQuerySystemAvailableCpus
 */

NTSTATUS PsQuerySystemAvailableCpus(PKAFFINITY_EX Affinity, PULONG64 ObservedSequenceNumber, PULONG64 SequenceNumber)
{
  if ( !Affinity || !SequenceNumber )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Affinity->Size >= (unsigned __int16)KiActiveGroups )
  {
    return KeQuerySystemAvailableCpus(Affinity, ObservedSequenceNumber, SequenceNumber, 0LL);
  }
  return STATUS_BUFFER_TOO_SMALL;
}
