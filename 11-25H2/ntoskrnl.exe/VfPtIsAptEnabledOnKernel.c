/*
 * XREFs of VfPtIsAptEnabledOnKernel
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MmAllocateMappingAddressEx
 * Callees:
 *     <none>
 */

bool VfPtIsAptEnabledOnKernel()
{
  return ViAptInitialized && KernelVerifier == 1;
}
