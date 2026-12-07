/*
 * XREFs of NtGetCurrentProcessorNumberEx
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForWrite
 */

ULONG NtGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  struct _KPRCB *CurrentPrcb; // rcx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    ProbeForWrite(ProcessorNumber, 4uLL, 1u);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ProcessorNumber->Group = CurrentPrcb->Group;
  ProcessorNumber->Number = CurrentPrcb->GroupIndex;
  ProcessorNumber->Reserved = 0;
  return 0;
}
