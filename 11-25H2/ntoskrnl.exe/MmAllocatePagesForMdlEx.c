/*
 * XREFs of MmAllocatePagesForMdlEx
 * Callers:
 *     ?SmStAllocatePhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     BgpFwAllocateMemory
 *     DifMmAllocatePagesForMdlExWrapper
 *     EtwpAllocatePhysicalPages
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     IoReserveKsrPersistentMemoryEx
 *     PopGenerateMdl
 *     PpmHeteroInitializeIntelWpsSupport
 *     ResFwGetContext
 * Callees:
 *     MmAllocateNodePagesForMdlEx
 */

PMDL __stdcall MmAllocatePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG Flags)
{
  return MmAllocateNodePagesForMdlEx(
           LowAddress,
           HighAddress,
           SkipBytes,
           TotalBytes,
           CacheType,
           *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor)
                                           + 192LL)
                               + 138LL),
           Flags);
}
