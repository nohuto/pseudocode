/*
 * XREFs of RtlpSysVolAllocate
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall RtlpSysVolAllocate(unsigned int a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
