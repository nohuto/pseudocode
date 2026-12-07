/*
 * XREFs of PsQueryProcessAvailableCpus
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryProcessAvailableCpus
 */

NTSTATUS PsQueryProcessAvailableCpus(
        PEPROCESS Process,
        PKAFFINITY_EX Affinity,
        PULONG64 ObservedSequenceNumber,
        PULONG64 SequenceNumber)
{
  if ( !Process || !Affinity || !SequenceNumber )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Affinity->Size >= (unsigned __int16)KiActiveGroups )
  {
    return KeQueryProcessAvailableCpus((__int64)Process, Affinity, ObservedSequenceNumber, SequenceNumber, 0LL);
  }
  return STATUS_BUFFER_TOO_SMALL;
}
