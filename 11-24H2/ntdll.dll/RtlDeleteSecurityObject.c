/*
 * XREFs of RtlDeleteSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

NTSTATUS RtlDeleteSecurityObject(PSECURITY_DESCRIPTOR *ObjectDescriptor)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *ObjectDescriptor);
  return 0;
}
